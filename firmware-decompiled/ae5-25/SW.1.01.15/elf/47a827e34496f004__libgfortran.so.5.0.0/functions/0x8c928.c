// 功能：实现 _gfortran_fgetc：处理相关业务逻辑；调用 FUN_0009792c、FUN_0009ca9c、memset、FUN_00097cbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_gfortran_fgetc
// 地址：0x8c928
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_fgetc(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    FUN_0009ca9c();
    if (*(int *)(iVar1 + 0x28) == 1) {
      (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    memset(param_2,0x20,param_3);
    iVar2 = (**(code **)**(undefined4 **)(iVar1 + 4))(*(undefined4 **)(iVar1 + 4),param_2,1);
    FUN_00097cbc(iVar1);
    if ((-1 < iVar2) && (bVar3 = iVar2 != 1, iVar2 = 0, bVar3)) {
      iVar2 = -1;
    }
  }
  return iVar2;
}
