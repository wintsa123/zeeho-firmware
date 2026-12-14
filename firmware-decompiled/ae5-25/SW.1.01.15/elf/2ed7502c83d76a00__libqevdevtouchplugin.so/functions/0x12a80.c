// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00013fa2、FUN_00013fc4、QHashData::free_helper、FUN_00012a36，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012a80
// 地址：0x12a80
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012a80(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (*param_1 != param_2) {
    FUN_00013fa2(param_2 + 8);
    iVar2 = FUN_00013fc4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    bVar1 = *(byte *)(param_2 + 0x20);
    *param_1 = param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_00012a36(param_1);
    }
  }
  return param_1;
}
