// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6，根据条件分支处理，返回处理结果。
// 名称：FUN_00053cfe
// 地址：0x53cfe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined2 FUN_00053cfe(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((param_1 != 0) && (iVar2 = FUN_00053cd6(), uVar1 = 0, iVar2 != 0)) {
      uVar1 = *(undefined2 *)(iVar2 + 0x606);
    }
  }
  return uVar1;
}
