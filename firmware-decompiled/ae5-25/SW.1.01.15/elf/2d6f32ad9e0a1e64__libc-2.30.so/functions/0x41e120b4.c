// 功能：实现 __fgetws_unlocked_chk：处理相关业务逻辑；调用 FUN_41dba8ec、coprocessor_movefromRt、__chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__fgetws_unlocked_chk
// 地址：0x41e120b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fgetws_unlocked_chk(int param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < 1) {
    return 0;
  }
  uVar4 = *param_4;
  uVar1 = param_3 - 1U;
  if (param_2 <= param_3 - 1U) {
    uVar1 = param_2;
  }
  *param_4 = uVar4 & 0xffffffdf;
  uVar4 = uVar4 & 0x20;
  uVar1 = FUN_41dba8ec(param_4,param_1,uVar1,10,1);
  uVar3 = *param_4;
  if (uVar1 == 0) {
    *param_4 = uVar3 | uVar4;
    return 0;
  }
  if (((int)(uVar3 << 0x1a) < 0) &&
     (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
     *(int *)((undefined *)0x8 + iVar2) != 0xb)) {
    *param_4 = uVar3 | uVar4;
    return 0;
  }
  if (param_2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  *(undefined4 *)(param_1 + uVar1 * 4) = 0;
  *param_4 = *param_4 | uVar4;
  return param_1;
}
