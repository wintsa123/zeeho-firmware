// 功能：实现 core_diag：处理相关业务逻辑；调用 core_log_get_timestamp，操作全局量 DAT_000559c4、DAT_00053700。
// 名称：core_diag
// 地址：0x34720
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_diag(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;

  uVar2 = DAT_000559c4;
  pcVar1 = DAT_00053700;
  uVar5 = param_4;
  uVar4 = core_log_get_timestamp();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  (*pcVar1)(uVar2,uVar3,(int)uVar4,uVar3,param_2,param_3,param_4,uVar5);
  return;
}
