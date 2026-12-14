// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "MCF_BufSize is Failed! Error anchor id is %d "，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02ddbdf0
// 地址：0x2ddbdf0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddbdf0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0xee7000;
  case 1:
    return 0x19000;
  case 2:
    return 0x500000;
  case 3:
    return 0x1000;
  case 4:
    return 0x2800;
  case 5:
    return 0x3e7000;
  case 6:
    return 0xb400;
  case 7:
    return 0x1400;
  case 8:
    return 0x3000;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    goto switchD_ram_02ddbe0a_caseD_9;
  default:
    FUN_ram_02e6869e("MCF_BufSize is Failed! Error anchor id is %d\n",param_1);
switchD_ram_02ddbe0a_caseD_9:
    return 0;
  case 0x10:
    return 0x1400000;
  }
}
