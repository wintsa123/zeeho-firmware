// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000208cc、memcmp、FUN_00058a00、country，使用字符串 "P2P: Peer country"，并访问全局量 LAB_0005b634，根据条件分支处理。
// 名称：FUN_0005b58c
// 地址：0x5b58c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b58c(undefined4 *param_1,int param_2,int param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint __n;
  int iVar3;
  uint uVar4;
  void *__s;
  undefined1 *puVar5;
  undefined1 *__src;
  undefined1 auStack_428 [1020];
  int local_2c;

  __s = (void *)(param_3 + 0x1dc);
  memset(__s,0,0x400);
  if (2 < param_5) {
    *(undefined2 *)(param_3 + 0x1d8) = *param_4;
    *(undefined1 *)(param_3 + 0x1da) = *(undefined1 *)(param_4 + 1);
    FUN_000208cc(2,"P2P: Peer country",param_4,3);
    if (*(char *)(param_4 + 1) != '\x04') {
      puVar5 = (undefined1 *)*param_1;
      iVar1 = memcmp(param_4,puVar5,2);
      if (iVar1 != 0) {
        FUN_00058a00(param_1,"Mismatching country (ours=%c%c peer\'s=%c%c)",*puVar5,puVar5[1],
                     *(undefined1 *)param_4,*(undefined1 *)((int)param_4 + 1));
        return 0xffffffff;
      }
    }
    puVar5 = (undefined1 *)((int)param_4 + 3);
    do {
      if ((int)((int)param_4 + (param_5 - (int)puVar5)) < 3) break;
      __src = puVar5 + 2;
      iVar1 = *(int *)(param_3 + 0x5d8) * 0x44;
      iVar3 = param_3 + iVar1;
      *(undefined1 *)(iVar3 + 0x1dc) = *puVar5;
      uVar4 = (uint)(byte)puVar5[1];
      if ((int)((int)param_4 + (param_5 - (int)__src)) < (int)uVar4) {
        pcVar2 = "Invalid peer Channel List";
        goto LAB_0005b634;
      }
      __n = uVar4;
      if (0x3b < uVar4) {
        __n = 0x3c;
      }
      *(uint *)(iVar3 + 0x21c) = __n;
      puVar5 = __src + uVar4;
      memcpy((void *)(iVar1 + 1 + (int)__s),__src,__n);
      iVar1 = *(int *)(param_3 + 0x5d8) + 1;
      *(int *)(param_3 + 0x5d8) = iVar1;
    } while (iVar1 != 0xf);
    FUN_000591b2(param_2,__s,auStack_428);
    FUN_00054846(param_1,"Own reg_classes %d peer reg_classes %d intersection reg_classes %d",
                 *(undefined4 *)(param_2 + 0x3fc),*(undefined4 *)(param_3 + 0x5d8),local_2c);
    if (local_2c != 0) {
      return 0;
    }
    pcVar2 = "No common channels found";
LAB_0005b634:
    FUN_00058a00(param_1,pcVar2);
  }
  return 0xffffffff;
}
