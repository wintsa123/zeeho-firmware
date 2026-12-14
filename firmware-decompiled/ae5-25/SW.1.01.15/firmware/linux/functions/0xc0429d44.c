// 功能：尝试获取 usermodehelper 读锁：在禁用深度与冻结状态检查下等待可读，用 prepare_to_wait/finish_wait 睡眠，成功返回 0 或错误码。
// 名称：usermodehelper_read_trylock
// 地址：0xc0429d44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usermodehelper_read_trylock(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uStack_24 = 0;
  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  pppuStack_18 = &pppuStack_18;
  uStack_1c = 0xc043a2f9;
  pppuStack_14 = pppuStack_18;
  down_read();
  do {
    prepare_to_wait(&DAT_c0808900,&uStack_24,1);
    if (DAT_c0808908 == 0) {
      uVar2 = 0;
LAB_c0429dd4:
      finish_wait(&DAT_c0808900,&uStack_24);
      return uVar2;
    }
    if (DAT_c0808908 == 2) {
      up_read(&DAT_c08088f4);
      uVar2 = 0xfffffff5;
      goto LAB_c0429dd4;
    }
    up_read(&DAT_c08088f4);
    schedule();
    if ((_DAT_c083fdc0 != 0) &&
       (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc)),
       iVar1 != 0)) {
      __refrigerator(0);
    }
    down_read(&DAT_c08088f4);
  } while( true );
}
