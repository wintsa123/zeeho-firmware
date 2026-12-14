// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6f30，使用字符串 "%s%s%x%x%s%s"，并访问全局量 DAT_00100348，按多分支选择处理路径。
// 名称：FUN_000d63dc
// 地址：0xd63dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d63dc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;

  iVar1 = FUN_000e8f74();
  if (param_4 == 0) {
    if (iVar1 != 0) {
      puVar3 = &DAT_00100348;
      goto LAB_000d63f6;
    }
  }
  else {
    switch(param_3) {
    case 0xac:
    case 0xfa:
      if (iVar1 != 0) {
        puVar3 = &DAT_001005c8;
LAB_000d63f6:
        puVar2 = &DAT_00100060;
        goto LAB_000d646e;
      }
      break;
    default:
      if (iVar1 != 0) {
        puVar3 = &DAT_00100060;
        goto LAB_000d63f6;
      }
      break;
    case 0xbb:
      if (iVar1 != 0) {
        puVar3 = &UNK_0010cda0;
        goto LAB_000d63f6;
      }
      break;
    case 0xca:
    case 0xcb:
    case 0xf7:
    case 0xfc:
      if (iVar1 != 0) {
        puVar3 = &DAT_0010124c;
        goto LAB_000d63f6;
      }
      break;
    case 0xf1:
    case 0xf2:
    case 0xf3:
      if (iVar1 != 0) {
        puVar3 = &DAT_001005c8;
        goto LAB_000d63f6;
      }
      break;
    case 0xf5:
      if (iVar1 != 0) {
        puVar3 = &DAT_00100348;
        goto LAB_000d63f6;
      }
      break;
    case 0xf6:
      if (iVar1 != 0) {
        puVar3 = &UNK_0010cdac;
        goto LAB_000d63f6;
      }
      break;
    case 0xf8:
      if (iVar1 != 0) {
        puVar3 = &DAT_00100348;
        goto LAB_000d63f6;
      }
      break;
    case 0xf9:
      if (iVar1 != 0) {
        puVar3 = &DAT_001005c8;
        goto LAB_000d63f6;
      }
      break;
    case 0xfd:
      if (iVar1 != 0) {
        puVar3 = &DAT_00100348;
        goto LAB_000d63f6;
      }
      break;
    case 0xfe:
      if (iVar1 != 0) {
        puVar3 = &UNK_0010cda0;
        goto LAB_000d63f6;
      }
    }
  }
  puVar3 = &DAT_00115a58;
  puVar2 = &DAT_00115a58;
LAB_000d646e:
  FUN_000e6f30(param_1,"%s%s%x%x%s%s",param_2,puVar3,(int)param_3 >> 4,param_3 & 0xf,puVar2,param_5)
  ;
  return;
}
