// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "MCF_BufAlloc is Failed! Error anchor id is %d…"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02ddbd6c
// 地址：0x2ddbd6c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddbd6c(undefined4 param_1)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    return 0x41000000;
  case 1:
    return 0x41ee7000;
  case 2:
    return 0x41f00000;
  case 3:
    return 0x428c1000;
  case 4:
    return 0x428c2000;
  case 5:
    uVar1 = 0x428c4000;
    break;
  case 6:
    uVar1 = 0x42cab000;
    break;
  case 7:
    return 0x42cb6c00;
  case 8:
    return 0x42cb8000;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    return 0x42cbb000;
  default:
    FUN_ram_02e6869e("MCF_BufAlloc is Failed! Error anchor id is %d\n",param_1);
    return 0;
  }
  return uVar1 | 0x800;
}
