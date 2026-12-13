// 功能：功能未能确认；可见函数指针操作。
// 名称：deleter
// 地址：0x2caa6
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<VehicleSignalModule,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<VehicleSignalModule,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002caae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}
