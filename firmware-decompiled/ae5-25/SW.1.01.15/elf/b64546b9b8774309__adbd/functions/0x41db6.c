// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040b64、FUN_00041d1e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041db6
// 地址：0x41db6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041db6(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(*param_1 + 0x10) & 0x200) == 0) {
    iVar2 = FUN_00040b64(param_2,param_1[0x16]);
    if (iVar2 < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_00041d1e(param_1,6,0,param_2);
  }
  return uVar1;
}
