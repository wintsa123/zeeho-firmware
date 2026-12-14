// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025be8、FUN_00025c58、FUN_00025ccc、FUN_00025b50、FUN_00026194，按多分支选择处理路径。
// 名称：FUN_00026468
// 地址：0x26468
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026468(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;

  switch(param_2) {
  case 0xa3:
  case 0xc2:
  case 0xc3:
  case 0xce:
    if (*param_3 != 0) {
      FUN_00025be8(*param_1,*param_3,1);
      return;
    }
    break;
  case 0xac:
  case 0xad:
  case 0xc9:
  case 0xcb:
  case 0xd7:
  case 0xe1:
  case 0xe3:
  case 0xec:
  case 0xf1:
    if (*param_3 != 0) {
      FUN_00025c58(*param_1);
      return;
    }
    break;
  case 0xb1:
  case 0xba:
  case 0xbb:
  case 199:
  case 0xca:
  case 0xcc:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xda:
  case 0xe0:
  case 0xe2:
    if (*param_3 != 0) {
      FUN_00025ccc(*param_1);
      return;
    }
    break;
  case 0xc1:
  case 200:
  case 0xd3:
  case 0xd4:
    FUN_00025b50(*param_1,*param_3);
    return;
  case 0xc4:
  case 0xfa:
    if (*param_3 != 0) {
      FUN_00026194(*param_1);
      return;
    }
    break;
  case 0xd8:
  case 0xd9:
  case 0xdc:
    iVar1 = *param_3;
    goto joined_r0x000264cc;
  case 0xe8:
  case 0xed:
    FUN_00026110(*param_1,*param_3);
    return;
  case 0xea:
    iVar1 = *param_4;
joined_r0x000264cc:
    if (iVar1 != 0) {
      FUN_000208a8(*param_1);
      return;
    }
  }
  return;
}
