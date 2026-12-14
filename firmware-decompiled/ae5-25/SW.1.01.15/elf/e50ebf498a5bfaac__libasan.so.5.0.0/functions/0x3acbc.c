// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、d、FUN_000e8534，使用字符串 "ERROR: AddressSanitizer: %s: (size=%zd) "，并访问全局量 DAT_000fff88，按多分支选择处理路径。
// 名称：FUN_0003acbc
// 地址：0x3acbc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003acbc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    FUN_000e6f10("ERROR: AddressSanitizer: %s: (size=%zd)\n",param_1 + 1,param_1[299]);
    puVar2 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    FUN_000e6f10("ERROR: AddressSanitizer: %s: (size=%zd)\n",param_1 + 1,param_1[299]);
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1);
  }
  FUN_000e8534(param_1[0x102]);
  switch(param_1[0x103]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x104]);
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x104);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x104);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x104);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x104,0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(param_1 + 1,param_1[0x102],0,param_4);
  return;
}
