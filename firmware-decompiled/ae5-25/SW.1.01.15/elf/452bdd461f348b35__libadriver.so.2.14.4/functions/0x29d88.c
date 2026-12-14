// 功能：实现 AUDIF_GET_MPADDR：查询、读取或获取所需数据；调用 PerformanceChecker::PerformanceChecker、IPC_FunctionCall、plf_mem_phys2virt、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_GET_MPADDR
// 地址：0x29d88
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_GET_MPADDR(bool) */

undefined4 AUDIF_GET_MPADDR(bool param_1)

{
  uchar *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  uchar *puStack_38;
  int local_34;
  PerformanceChecker aPStack_30 [28];

  PerformanceChecker::PerformanceChecker
            (aPStack_30,"spaudif_8388/auddrv_linux.cpp","AUDIF_GET_MPADDR",0x65c,2,(char *)0x0);
  if (param_1) {
    local_40 = 0x16;
  }
  else {
    local_40 = 0x15;
  }
  local_3c = 0;
  puStack_38 = (uchar *)0x0;
  local_34 = 0;
  iVar2 = IPC_FunctionCall(5,&local_40,0x10);
  puVar1 = puStack_38;
  if (-1 < iVar2) {
    if (param_1) {
      local_40 = 0x18;
    }
    else {
      local_40 = 0x17;
    }
    local_3c = 0;
    puStack_38 = (uchar *)0x0;
    local_34 = 0;
    iVar2 = IPC_FunctionCall(5,&local_40,0x10);
    if (-1 < iVar2) {
      uVar3 = plf_mem_phys2virt(puVar1,local_34);
      puStack_38 = (uchar *)uVar3;
      PerformanceChecker::~PerformanceChecker(aPStack_30);
      return uVar3;
    }
  }
  local_3c = 0xffffffeb;
  PerformanceChecker::~PerformanceChecker(aPStack_30);
  return 0xffffffeb;
}
