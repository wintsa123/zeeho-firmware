// 功能：实现 _ITM_getTMCloneOrIrrevocable：复制、移动或整理数据；调用 FUN_00015f24、coprocessor_movefromRt、FUN_00017204，根据条件分支处理，返回处理结果。
// 名称：_ITM_getTMCloneOrIrrevocable
// 地址：0x15f9c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int _ITM_getTMCloneOrIrrevocable(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_00015f24();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_00017204(*puVar2);
    return param_1;
  }
  return iVar1;
}
