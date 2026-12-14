// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000257a0、FUN_000204c8、FUN_000252ba、FUN_000c3c38、snprintf，使用字符串 "DPP: Report connection status result %d"，并访问全局量 LAB_0003a588_1，根据条件分支处理。
// 名称：FUN_0003a3cc
// 地址：0x3a3cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a3cc(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *param1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *__ptr;
  char *param0;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte local_2a;
  byte local_29 [5];

  iVar5 = *(int *)(param_1 + 0xf88);
  iVar8 = *(int *)(param_1 + 0xf4);
  FUN_000257a0(&LAB_0003a588_1,param_1,0);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xa8c) == 0) {
    return;
  }
  uVar6 = 0;
  *(undefined4 *)(iVar5 + 0xa8c) = 0;
  FUN_000204c8(2,"DPP: Report connection status result %d",param_2);
  if (((param_2 == 10) && (*(int *)(param_1 + 0x2cc) != 0)) && (*(int *)(param_1 + 0x2d0) != 0)) {
    iVar3 = *(int *)(param_1 + 0x2d0) * 8;
    __ptr = (char *)FUN_000252ba(iVar3);
    if (__ptr != (char *)0x0) {
      param0 = __ptr;
      for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x2d0); uVar7 = uVar7 + 1) {
        iVar1 = FUN_000c3c38(*(undefined4 *)(*(int *)(param_1 + 0x2cc) + uVar7 * 4),0,0,&local_2a,
                             local_29);
        if (iVar1 != 5) {
          param1 = __ptr + (iVar3 - (int)param0);
          if (local_2a == uVar6) {
            pcVar2 = (char *)snprintf(param0,(size_t)param1,",%d");
          }
          else {
            pcVar2 = "";
            if (__ptr != param0) {
              pcVar2 = ",";
            }
            pcVar2 = (char *)snprintf(param0,(size_t)param1,"%s%d/%d",pcVar2,(uint)local_2a,
                                      (uint)local_29[0]);
          }
          if (((int)pcVar2 < 0) || (param1 <= pcVar2)) {
            *param0 = '\0';
            break;
          }
          uVar6 = (uint)local_2a;
          param0 = param0 + (int)pcVar2;
        }
      }
      if (__ptr != param0) goto LAB_0003a40a;
      free(__ptr);
    }
  }
  __ptr = (char *)0x0;
LAB_0003a40a:
  if (iVar8 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x1024);
    iVar3 = param_1 + 0x1004;
  }
  else {
    iVar3 = *(int *)(iVar8 + 0x10);
    uVar4 = *(undefined4 *)(iVar8 + 0x14);
  }
  iVar8 = FUN_0002ee20(iVar5,param_2,iVar3,uVar4,__ptr);
  free(__ptr);
  if (iVar8 == 0) {
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
    *(undefined4 *)(param_1 + 0xf88) = 0;
  }
  else {
    FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                 *(undefined1 *)(iVar5 + 0x58),*(undefined1 *)(iVar5 + 0x59),
                 *(undefined1 *)(iVar5 + 0x5a),*(undefined1 *)(iVar5 + 0x5b),
                 *(undefined1 *)(iVar5 + 0x5c),*(undefined1 *)(iVar5 + 0x5d),
                 *(undefined4 *)(iVar5 + 0x180),0xc);
    FUN_000c7970(param_1,*(undefined4 *)(iVar5 + 0x180),iVar5 + 0x58,param_1 + 0x44,&DAT_000ff335,
                 *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 4),500,0x3aba5,0);
    FUN_00020f40(iVar8);
    *(undefined4 *)(iVar5 + 900) = 1;
  }
  return;
}
