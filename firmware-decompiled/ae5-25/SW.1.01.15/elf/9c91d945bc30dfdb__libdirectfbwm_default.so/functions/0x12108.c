// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_shcalloc、direct_messages_bug，使用字符串 "wm_grab"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00012108
// 地址：0x12108
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012108(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)(param_3 + 8);
  uVar1 = *param_4;
  switch(uVar1) {
  case 0:
    if (*(int *)(iVar4 + 0x218) == 0) {
      *(undefined4 *)(iVar4 + 0x218) = param_1;
      return uVar1;
    }
    break;
  case 1:
    if (*(int *)(iVar4 + 0x214) == 0) {
      *(undefined4 *)(iVar4 + 0x214) = param_1;
      return 0;
    }
    break;
  case 2:
    iVar2 = *(int *)(iVar4 + 0x228);
    iVar5 = param_4[1];
    iVar6 = param_4[2];
    while( true ) {
      if (iVar2 == 0) {
        iVar2 = fusion_shcalloc(*(undefined4 *)(*(int *)(iVar4 + 4) + 0xb0),1,0x18);
        iVar3 = *(int *)(iVar4 + 0x228);
        *(int *)(iVar2 + 0xc) = iVar5;
        *(int *)(iVar2 + 0x10) = iVar6;
        *(undefined4 *)(iVar2 + 0x14) = param_1;
        *(undefined4 *)(iVar2 + 4) = 0;
        if (iVar3 == 0) {
          *(int *)(iVar2 + 8) = iVar2;
          *(int *)(iVar4 + 0x228) = iVar2;
        }
        else {
          iVar6 = *(int *)(iVar3 + 8);
          *(int *)(iVar2 + 8) = iVar6;
          *(int *)(iVar3 + 8) = iVar2;
          *(int *)(iVar6 + 4) = iVar2;
        }
        iVar2 = iVar4 + 0x100;
        do {
          if ((*(int *)(iVar4 + 0x234) != -1) && (iVar5 == *(int *)(iVar4 + 0x22c))) {
            *(undefined4 *)(iVar4 + 0x234) = 0xffffffff;
          }
          iVar4 = iVar4 + 0x10;
        } while (iVar2 != iVar4);
        return 0;
      }
      if ((iVar5 == *(int *)(iVar2 + 0xc)) && (iVar6 == *(int *)(iVar2 + 0x10))) break;
      iVar2 = *(int *)(iVar2 + 4);
    }
    break;
  case 3:
    if (*(int *)(iVar4 + 0x224) == 0) {
      *(undefined4 *)(iVar4 + 0x224) = param_1;
      return 0;
    }
    break;
  default:
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("wm_grab","default.c",0x1014,"unknown grab target",param_4);
    return 0x192fa3ab;
  }
  return 0x192fa3b4;
}
