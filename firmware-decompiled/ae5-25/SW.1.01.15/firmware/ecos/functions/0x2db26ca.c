// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e4444a，使用字符串 "FrontVidSrc = %d, BackVidSrc = %d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db26ca
// 地址：0x2db26ca
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02db26ca(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((9 < param_1) || (9 < param_2)) {
    FUN_ram_02e6869e("FrontVidSrc = %d, BackVidSrc = %d\n",param_1,param_2);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02e4444a(param_1,0);
  uVar2 = FUN_ram_02e4444a(param_2,1);
  uVar3 = uVar2 | iVar1 << 8;
  if (uVar3 != 0) {
    FUN_ram_02e6869e("FrontRes = %d, BackRes = %d\n",iVar1,uVar2);
  }
  return uVar3;
}
