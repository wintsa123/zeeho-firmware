// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce472
// 地址：0x2dce472
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dce472(int *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  if ((((param_1 == (int *)0x0) || (param_3 == (uint *)0x0)) || (param_4 == (uint *)0x0)) ||
     (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetAnchor",0x46f,"vpp handle is null\n");
    return 3;
  }
  if (param_1[2] == 2) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetAnchor",0x475,
                     "not supported in 2d mode.\n");
    return 7;
  }
  FUN_ram_02d1a41a(param_1[0x72b]);
  *param_3 = param_1[4] +
             ((param_1[0xb] + 0x1fffU & 0xffffe000) + (param_1[10] + 0x1fffU & 0xffffe000)) *
             param_2 & 0x3fffffff;
  *param_4 = param_1[4] + param_2 * (param_1[0xb] + 0x1fffU & 0xffffe000) +
             (param_2 + 1) * (param_1[10] + 0x1fffU & 0xffffe000) & 0x3fffffff;
  *param_5 = param_1[10] + 0x1fffU & 0xffffe000;
  *param_6 = param_1[0xb] + 0x1fffU & 0xffffe000;
  FUN_ram_02d1a55c(param_1[0x72b]);
  return 0;
}
