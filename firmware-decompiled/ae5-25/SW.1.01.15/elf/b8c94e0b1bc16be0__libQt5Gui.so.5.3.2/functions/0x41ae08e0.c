// 功能：实现 eventDispatcherReady：处理相关业务逻辑；调用 QGuiApplicationPrivate::eventDispatcherReady、createPlatformIntegration，根据条件分支处理，返回处理结果。
// 名称：eventDispatcherReady
// 地址：0x41ae08e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::eventDispatcherReady() */

void __thiscall QGuiApplicationPrivate::eventDispatcherReady(QGuiApplicationPrivate *this)

{
  if (platform_integration == (int *)0x0) {
    createPlatformIntegration(this);
  }
                    /* WARNING: Could not recover jumptable at 0x41ae08fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*platform_integration + 0x24))();
  return;
}
