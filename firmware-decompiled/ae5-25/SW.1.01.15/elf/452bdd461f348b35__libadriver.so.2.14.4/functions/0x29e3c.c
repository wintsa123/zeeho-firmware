// 功能：实现 AUDIF_GET_MPSIZE：查询、读取或获取所需数据；调用 PerformanceChecker::PerformanceChecker、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_GET_MPSIZE
// 地址：0x29e3c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_GET_MPSIZE(bool) */

undefined4 AUDIF_GET_MPSIZE(bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  PerformanceChecker aPStack_28 [28];

  PerformanceChecker::PerformanceChecker
            (aPStack_28,"spaudif_8388/auddrv_linux.cpp","AUDIF_GET_MPSIZE",0x697,2,(char *)0x0);
  if (param_1) {
    local_38 = 0x18;
  }
  else {
    local_38 = 0x17;
  }
  local_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  iVar1 = IPC_FunctionCall(5,&local_38,0x10);
  if (iVar1 < 0) {
    uVar2 = 0xffffffeb;
    local_34 = 0xffffffeb;
  }
  else {
    uVar2 = local_2c;
  }
  PerformanceChecker::~PerformanceChecker(aPStack_28);
  return uVar2;
}
