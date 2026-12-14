// 功能：实现 AUDIF_Get_Bsbuf_Base：查询、读取或获取所需数据；调用 PerformanceChecker::PerformanceChecker、IPC_FunctionCall、plf_mem_phys2virt、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_Get_Bsbuf_Base
// 地址：0x29b44
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_Get_Bsbuf_Base(unsigned int) */

undefined4 AUDIF_Get_Bsbuf_Base(uint param_1)

{
  uchar *puVar1;
  int iVar2;
  undefined4 uVar3;
  PerformanceChecker aPStack_54 [24];
  undefined4 local_3c;
  undefined4 local_38;
  uint uStack_34;
  uchar *local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  PerformanceChecker::PerformanceChecker
            (aPStack_54,"spaudif_8388/auddrv_linux.cpp","AUDIF_Get_Bsbuf_Base",0x5f0,6,(char *)0x0);
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(uchar **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_3c = 0x11;
  local_20 = 0;
  uStack_34 = param_1;
  iStack_1c = iStack_24;
  iVar2 = IPC_FunctionCall(5,&local_3c,0x24);
  puVar1 = local_30;
  if (-1 < iVar2) {
    iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(uchar **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_3c = 0x12;
    local_28 = 0;
    local_20 = 0;
    uStack_34 = param_1;
    iStack_1c = iStack_24;
    iVar2 = IPC_FunctionCall(5,&local_3c,0x24);
    if (-1 < iVar2) {
      uVar3 = plf_mem_phys2virt(puVar1,iStack_24);
      local_30 = (uchar *)uVar3;
      PerformanceChecker::~PerformanceChecker(aPStack_54);
      return uVar3;
    }
  }
  local_38 = 0xffffffeb;
  PerformanceChecker::~PerformanceChecker(aPStack_54);
  return 0xffffffeb;
}
