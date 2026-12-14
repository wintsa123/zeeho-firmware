// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __android_log_print、memset、FUN_00015420，使用字符串 "NetlinkDetector"，并访问全局量 LAB_000154f2，根据条件分支处理。
// 名称：FUN_0001544c
// 地址：0x1544c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void FUN_0001544c(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  undefined1 auStack_f4 [28];
  undefined4 local_d8;
  undefined4 local_d0;
  ushort local_cc;

  __android_log_print(3,"NetlinkDetector","##  cmd[0x%08x]",(char)param_2[4]);
  __android_log_print(3,"NetlinkDetector","##  version[0x%08x]",*(undefined1 *)((int)param_2 + 0x11)
                     );
  if ((char)param_2[4] == '\x14') {
    iVar2 = *param_2;
    memset(auStack_f4,0,0xcc);
    local_d8 = 7;
    for (puVar4 = (ushort *)(param_2 + 5); puVar4 < (ushort *)((int)param_2 + iVar2);
        puVar4 = (ushort *)((int)puVar4 + (uint)*puVar4)) {
      if (*puVar4 == 0) {
        *puVar4 = 2;
      }
      else if (*puVar4 != 4) {
        uVar1 = puVar4[1];
        if (uVar1 == 4) {
          pcVar3 = "NL80211_ATTR_IFNAME:%s";
LAB_000154f2:
          __android_log_print(3,"NetlinkDetector",pcVar3,puVar4 + 2);
        }
        else if (uVar1 == 6) {
          __android_log_print(3,"NetlinkDetector","80211_MAC: %02x:%02x:%02x:%02x:%02x:%02x",
                              (char)puVar4[2],*(undefined1 *)((int)puVar4 + 5),(char)puVar4[3],
                              *(undefined1 *)((int)puVar4 + 7),(char)puVar4[4],
                              *(undefined1 *)((int)puVar4 + 9));
          local_d0 = *(undefined4 *)(puVar4 + 2);
          local_cc = puVar4[4];
        }
        else if (uVar1 == 3) {
          pcVar3 = "NL80211_ATTR_IFINDEX:%s";
          goto LAB_000154f2;
        }
      }
    }
    FUN_00015420(auStack_f4,param_1 + 0x1c);
  }
  return;
}
