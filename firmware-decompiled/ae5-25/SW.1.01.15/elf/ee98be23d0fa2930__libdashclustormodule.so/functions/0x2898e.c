// 功能：QSharedPointer<DashClustorModule> 的 deref 入口：控制块非空时转交 FUN_0002821e 处理引用计数与释放。
// 名称：deref
// 地址：0x2898e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<DashClustorModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_0002821e();
  return;
}
