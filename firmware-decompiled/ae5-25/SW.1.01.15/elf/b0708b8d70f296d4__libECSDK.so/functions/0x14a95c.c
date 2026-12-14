// 功能：实现 mDNS_StopNATOperation_internal：清理、释放相关资源或注销对象；调用 LogMsgWithLevel、FUN_001496ac，使用字符串 "mDNS_StopNATOperation_internal %p %d %d %d %d"，并访问全局量 LAB_0014a9a6，根据条件分支处理。
// 名称：mDNS_StopNATOperation_internal
// 地址：0x14a95c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StopNATOperation_internal(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;

  puVar2 = *(undefined4 **)(param_1 + 0x27b8);
  puVar4 = (undefined4 *)(param_1 + 0x27b8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    if (puVar2 == param_2) {
LAB_0014a9a6:
      *puVar4 = *puVar2;
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"mDNS_StopNATOperation_internal %p %d %d %d %d",param_2,
                        *(undefined1 *)(param_2 + 10),
                        CONCAT11(*(undefined1 *)((int)param_2 + 0x2a),
                                 *(undefined1 *)((int)param_2 + 0x2b)),
                        CONCAT11(*(undefined1 *)(param_2 + 0xb),*(undefined1 *)((int)param_2 + 0x2d)
                                ),param_2[0xc]);
      }
      if (*(undefined4 **)(param_1 + 0x27bc) == param_2) {
        *(undefined4 *)(param_1 + 0x27bc) = *param_2;
      }
      if (*(char *)(param_2 + 10) == '\0') {
        if (param_2[1] != 0) goto LAB_0014aa66;
      }
      else {
        bVar1 = true;
        piVar5 = *(int **)(param_1 + 0x27b8);
        if (piVar5 != (int *)0x0) {
          bVar1 = true;
          do {
            while (((param_2[10] & 0xffff00ff) == (piVar5[10] & 0xffff00ffU) &&
                   (bVar1 = false, *(short *)((int)param_2 + 0x2a) != 0x1600))) {
              bVar1 = false;
              LogMsgWithLevel(0,
                              "Warning: Removed port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                              ,param_2,*(undefined1 *)(param_2 + 10),
                              CONCAT11(*(undefined1 *)((int)param_2 + 0x2a),
                                       *(undefined1 *)((int)param_2 + 0x2b)),param_2[0xc],piVar5,
                              (char)piVar5[10],
                              CONCAT11(*(undefined1 *)((int)piVar5 + 0x2a),
                                       *(undefined1 *)((int)piVar5 + 0x2b)),piVar5[0xc]);
              piVar5 = (int *)*piVar5;
              if (piVar5 == (int *)0x0) goto LAB_0014aa4e;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
LAB_0014aa4e:
        if (param_2[1] == 0) {
          bVar1 = false;
        }
        if (bVar1) {
LAB_0014aa66:
          param_2[0xc] = 0;
          param_2[2] = 0;
          FUN_001496ac(param_1,param_2);
          return 0;
        }
      }
      return 0;
    }
    while (puVar2 = (undefined4 *)*puVar3, puVar2 != (undefined4 *)0x0) {
      if (param_2 == puVar2) {
        puVar2 = param_2;
        puVar4 = puVar3;
        goto LAB_0014a9a6;
      }
      puVar3 = puVar2;
    }
  }
  LogMsgWithLevel(0,"mDNS_StopNATOperation_internal: NATTraversalInfo %p not found in list",param_2)
  ;
  return 0xfffefffb;
}
