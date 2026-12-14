// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qDetectCpuFeatures，操作全局量 DAT_41bf9290、DAT_41bf9328，根据条件分支处理。
// 名称：FUN_41b6f214
// 地址：0x41b6f214
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6f214(void)

{
  if (qt_cpu_features == 0) {
    qDetectCpuFeatures();
  }
  DAT_41bf9290 = FUN_41baea14 + 1;
  DAT_41bf9328 = FUN_41baea14 + 1;
  DAT_41bf9298 = FUN_41bae7ec + 1;
  DAT_41bf9330 = FUN_41bae7ec + 1;
  DAT_41bf937c = FUN_41bae708 + 1;
  DAT_41bf9334 = FUN_41bae038 + 1;
  DAT_41bf9650 = FUN_41baea14 + 1;
  DAT_41bf96e8 = FUN_41baea14 + 1;
  DAT_41bf9380 = FUN_41bae12e + 1;
  DAT_41bf9658 = FUN_41bae7ec + 1;
  DAT_41bf96f0 = FUN_41bae7ec + 1;
  DAT_41bf9920 = FUN_41baf368 + 1;
  DAT_41bf9924 = &LAB_41baf3c4_1;
  DAT_41bf8dd8 = FUN_41baf780 + 1;
  DAT_41bf8ddc = &LAB_41baf714_1;
  DAT_41bfa188 = FUN_41baeb4e + 1;
  PTR_LAB_41b6741c_1_41bfa038 = &LAB_41bae9d4_1;
  PTR_LAB_41b689f8_1_41bf9f9c = &LAB_41baec86_1;
  PTR_LAB_41b6d8da_1_41bfa068 = &LAB_41baed8e_1;
  PTR_FUN_41b6d854_1_41bf9f20 = FUN_41baeb76 + 1;
  PTR_FUN_41b6d750_1_41bf9f6c = FUN_41baebe8 + 1;
  DAT_41bfa2f8 = FUN_41baee7e + 1;
  DAT_41bfa300 = FUN_41baf0d4 + 1;
  DAT_41bf9f00 = &LAB_41baf430_1;
  return;
}
