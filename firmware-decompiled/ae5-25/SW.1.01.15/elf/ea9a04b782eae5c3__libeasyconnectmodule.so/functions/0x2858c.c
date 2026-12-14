// 功能：关闭投屏时按镜像、音频、应用、升级、工具、框架的顺序调用各自虚表 +4，具体 SDK 实现待核。
// 名称：realse
// 地址：0x2858c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::realse() */

void __thiscall easyconnect_service::ECIntegration::realse(ECIntegration *this)

{
  (**(code **)(**(int **)(this + 4) + 4))();
  (**(code **)(**(int **)(this + 8) + 4))();
  (**(code **)(**(int **)(this + 0xc) + 4))();
  (**(code **)(**(int **)(this + 0x10) + 4))();
  (**(code **)(**(int **)(this + 0x18) + 4))();
                    /* WARNING: Could not recover jumptable at 0x000285c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 4))();
  return;
}
