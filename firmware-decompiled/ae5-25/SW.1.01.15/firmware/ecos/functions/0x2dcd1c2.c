// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "PE_ES_Ctrl_Create:(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd1c2
// 地址：0x2dcd1c2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcd1c2(int param_1,int param_2,undefined4 param_3)

{
  int unaff_gp;

  FUN_ram_02e6869e("PE_ES_Ctrl_Create:(%d)\n");
  if (param_2 == 1) {
    *(undefined4 *)(unaff_gp + 0x1d680) = 0;
    *(undefined1 *)(unaff_gp + 0x1d684) = 1;
    *(undefined4 *)(unaff_gp + 0x1d690) = 0xffffffff;
    *(undefined4 *)(unaff_gp + 0x1d694) = 0xffffffff;
    *(undefined4 *)(unaff_gp + 0x1d698) = 0;
    *(undefined4 *)(unaff_gp + 0x1d688) = 0x3f000000;
    *(undefined4 *)(unaff_gp + 0x1d68c) = param_3;
    *(int *)(param_1 + 0x6d0) = unaff_gp + 0x1d680;
    return unaff_gp + 0x1d680;
  }
  return -1;
}
