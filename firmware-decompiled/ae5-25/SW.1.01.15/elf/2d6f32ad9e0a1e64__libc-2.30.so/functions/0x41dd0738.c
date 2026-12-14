// 功能：实现 wctob：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd7ad8、_dl_mcount_wrapper_check，操作全局量 DAT_41e60e08，根据条件分支处理，返回处理结果。
// 名称：wctob
// 地址：0x41dd0738
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wctob(wint_t __c)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wint_t local_54;
  undefined1 auStack_50 [4];
  wint_t *local_4c;
  byte local_48;
  byte abStack_47 [15];
  byte *local_38;
  byte **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 *local_24;
  undefined8 local_20;

  if (__c != 0xffffffff) {
    if (__c < 0x80) {
      return __c;
    }
    local_38 = &local_48;
    local_24 = &local_20;
    local_20 = 0;
    local_2c = 0;
    local_28 = 1;
    local_30 = 1;
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar1 = *(code **)*puVar3;
    puVar3 = *(undefined4 **)(pcVar1 + 0x14);
    local_34 = &local_38;
    if (puVar3 == (undefined4 *)0x0) {
      if (pcVar1 == FUN_41e60228) {
        puVar3 = &DAT_41e60e08;
      }
      else {
        FUN_41dd7ad8();
        puVar3 = *(undefined4 **)(pcVar1 + 0x14);
      }
    }
    local_4c = &local_54;
    pcVar1 = (code *)((int *)puVar3[2])[5];
    if (*(int *)puVar3[2] != 0) {
      pcVar1 = (code *)((uint)pcVar1 ^ __pointer_chk_guard);
    }
    local_54 = __c;
    _dl_mcount_wrapper_check(pcVar1);
    iVar2 = (*pcVar1)(puVar3[2],&local_38,&local_4c,local_4c + 1,0,auStack_50,0,1);
    if ((iVar2 == 4 || (iVar2 == 0 || iVar2 == 5)) && (local_38 == abStack_47)) {
      return (uint)local_48;
    }
  }
  return -1;
}
