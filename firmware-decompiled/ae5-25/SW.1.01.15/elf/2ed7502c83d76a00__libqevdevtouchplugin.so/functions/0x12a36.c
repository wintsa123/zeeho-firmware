// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_00013fc4、QHashData::free_helper，操作全局量 LAB_00013f7e_1、DAT_00013f7d，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012a36
// 地址：0x12a36
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012a36(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QHashData::detach_helper
                    ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_00013f7e_1
                     ,(int)&DAT_00013f7d,0x28);
  iVar2 = FUN_00013fc4(*param_1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  *param_1 = iVar1;
  return;
}
