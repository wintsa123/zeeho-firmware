// 功能：实现 nl80211_set_key：设置、写入或发送数据；调用 FUN_00022824、mutex_lock、mutex_unlock，操作全局量 LAB_00022b08、LAB_00022bc8，按多分支选择处理路径，读写参数对象字段。
// 名称：nl80211_set_key
// 地址：0x22aa4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [20];
  uint local_24;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,auStack_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((int)local_24 < 0) || ((local_1c == '\0' && (local_1b == '\0')))) {
    return -0x16;
  }
  mutex_lock(*(int *)(iVar3 + 0x1cc) + 0x20);
  if (local_1c == '\0') {
    if ((local_1a != '\0') || (local_19 == '\0')) {
      iVar1 = *(int *)(iVar3 + 0x1cc);
      iVar2 = -0x16;
      goto LAB_00022b08;
    }
    iVar1 = *(int *)(iVar3 + 0x1cc);
    if (*(code **)(*piVar4 + 0x28) == (code *)0x0) goto LAB_00022bc8;
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 5:
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      goto switchD_00022af2_caseD_0;
    case 1:
    case 2:
    case 8:
      if (*(int *)(iVar1 + 0x8c) == 0) goto LAB_00022bd6;
    default:
      iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4 + 0x50,iVar3,local_24 & 0xff);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1cc) + 0x249) = (undefined1)local_24;
      }
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x1cc);
    if (*(code **)(*piVar4 + 0x24) == (code *)0x0) {
LAB_00022bc8:
      iVar2 = -0x5f;
      goto LAB_00022b08;
    }
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 5:
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
switchD_00022af2_caseD_0:
      iVar2 = -0x16;
      goto LAB_00022b08;
    case 1:
    case 2:
    case 8:
      if (*(int *)(iVar1 + 0x8c) == 0) {
LAB_00022bd6:
        iVar2 = -0x43;
        goto LAB_00022b08;
      }
    default:
      iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4 + 0x50,iVar3,local_24 & 0xff,local_1a,local_19);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1cc) + 0x248) = (undefined1)local_24;
      }
    }
  }
  iVar1 = *(int *)(iVar3 + 0x1cc);
LAB_00022b08:
  mutex_unlock(iVar1 + 0x20);
  return iVar2;
}
