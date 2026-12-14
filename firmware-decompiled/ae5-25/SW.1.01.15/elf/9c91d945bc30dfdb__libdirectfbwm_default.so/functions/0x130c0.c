// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012f00、fusion_shfree、direct_messages_bug，使用字符串 "wm_ungrab"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000130c0
// 地址：0x130c0
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000130c0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_3 + 8);
  uVar5 = *param_4;
  switch(uVar5) {
  case 0:
    if (param_1 == *(int *)(iVar6 + 0x218)) {
      *(undefined4 *)(iVar6 + 0x218) = 0;
    }
    return uVar5;
  case 1:
    if (param_1 == *(int *)(iVar6 + 0x214)) {
      uVar5 = 0;
      *(undefined4 *)(iVar6 + 0x214) = 0;
      FUN_00012f00(*(undefined4 *)(iVar6 + 4),iVar6,param_2);
    }
    else {
      uVar5 = 0;
    }
    break;
  case 2:
    iVar7 = *(int *)(iVar6 + 0x228);
    if (iVar7 != 0) {
      iVar4 = iVar7;
      do {
        if (((param_4[1] == *(int *)(iVar4 + 0xc)) && (param_4[2] == *(int *)(iVar4 + 0x10))) &&
           (param_1 == *(int *)(iVar4 + 0x14))) {
          iVar3 = *(int *)(iVar4 + 4);
          iVar1 = *(int *)(iVar6 + 4);
          iVar2 = *(int *)(iVar4 + 8);
          if (iVar3 == 0) {
            *(int *)(iVar7 + 8) = iVar2;
          }
          else {
            *(int *)(iVar3 + 8) = iVar2;
          }
          uVar5 = *(undefined4 *)(iVar1 + 0xb0);
          if (iVar4 == *(int *)(iVar6 + 0x228)) {
            *(int *)(iVar6 + 0x228) = iVar3;
          }
          else {
            *(int *)(iVar2 + 4) = iVar3;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          fusion_shfree(uVar5,iVar4);
          return 0;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0);
    }
    return 0x192fa3bc;
  case 3:
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x224) == param_1) {
      *(undefined4 *)(iVar6 + 0x224) = 0;
    }
    break;
  default:
    if (*direct_config << 0x1c < 0) {
      uVar5 = 0x192fa3ab;
    }
    else {
      uVar5 = 0x192fa3ab;
      direct_messages_bug("wm_ungrab","default.c",0x103d,"unknown grab target");
    }
  }
  return uVar5;
}
