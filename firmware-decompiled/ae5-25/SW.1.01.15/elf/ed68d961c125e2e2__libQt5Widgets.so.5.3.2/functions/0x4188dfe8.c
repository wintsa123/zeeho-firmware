// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188fcb4、QGesture::setGestureCancelPolicy、FUN_4189077e、FUN_4188dee6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4188dfe8
// 地址：0x4188dfe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188dfe8(int param_1,QGesture *param_2)

{
  int *piVar1;
  int iVar2;
  QGesture *local_14;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  local_14 = param_2;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_4188fcb4(param_1 + 0x1c,&local_14,0,iVar2,param_1);
    if ((*piVar1 != *(int *)(param_1 + 0x1c)) &&
       (piVar1 = *(int **)(*piVar1 + 0xc), piVar1 != (int *)0x0)) {
      QGesture::setGestureCancelPolicy(local_14,0);
      (**(code **)(*piVar1 + 0x10))(piVar1,local_14);
      FUN_4189077e(param_1 + 0xc,&local_14);
      return;
    }
  }
  FUN_4188dee6(param_1,local_14);
  return;
}
