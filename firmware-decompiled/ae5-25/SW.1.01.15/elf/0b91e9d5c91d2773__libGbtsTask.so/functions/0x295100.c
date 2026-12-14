// 功能：实现 __kfifo_init：初始化、分配或创建对象并建立所需关联；调用 __aeabi_uidiv、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_init
// 地址：0x295100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = __aeabi_uidiv(param_3,param_4,&__DT_PLTGOT);
  if ((uVar2 != 0) && ((uVar2 - 1 & uVar2) != 0)) {
    if ((uVar2 & 0xffff0000) == 0) {
      uVar2 = uVar2 << 0x10;
      iVar4 = 0x10;
    }
    else {
      iVar4 = 0x20;
    }
    if ((uVar2 & 0xff000000) == 0) {
      uVar2 = uVar2 << 8;
      iVar4 = iVar4 + -8;
    }
    if ((uVar2 & 0xf0000000) == 0) {
      uVar2 = uVar2 << 4;
      iVar4 = iVar4 + -4;
    }
    if ((uVar2 & 0xc0000000) == 0) {
      uVar2 = uVar2 << 2;
      iVar4 = iVar4 + -2;
    }
    if ((int)uVar2 < 0) {
      uVar2 = iVar4 - 1;
    }
    else {
      uVar2 = iVar4 - 2;
    }
    uVar2 = 1 << (uVar2 & 0xff);
  }
  uVar3 = 0;
  if (uVar2 < 2) {
    param_1[2] = 0;
  }
  else {
    param_1[2] = uVar2 - 1;
  }
  iVar4 = __stack_chk_guard;
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar2 < 2) {
    uVar3 = 0xffffffea;
  }
  param_1[3] = param_4;
  param_1[4] = param_2;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
