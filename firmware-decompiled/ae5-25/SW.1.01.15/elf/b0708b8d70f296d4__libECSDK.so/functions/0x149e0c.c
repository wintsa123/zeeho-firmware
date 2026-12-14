// 功能：实现 GetAuthInfoForName_internal：查询、读取或获取所需数据；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、FUN_00149650、DNSTypeName，使用字符串 "GetAuthInfoForName_internal: Lock not held! m…"，并访问全局量 LAB_00149e74，根据条件分支处理。
// 名称：GetAuthInfoForName_internal
// 地址：0x149e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void GetAuthInfoForName_internal(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *__ptr;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;

  puVar6 = (undefined4 *)(param_1 + 0x2030);
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,
                    "GetAuthInfoForName_internal: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  puVar5 = puVar6;
  while (puVar1 = (undefined4 *)*puVar5, (undefined4 *)*puVar5 != (undefined4 *)0x0) {
    while ((((__ptr = puVar1, __ptr[1] == 0 || (*(int *)(param_1 + 0xdc) - __ptr[1] < 0)) ||
            (*(char *)(__ptr + 4) != '\0')) ||
           (((*(char *)(__ptr + 0x1ba) != '\0' || (*(char *)(__ptr + 0x295) != '\0')) ||
            (*(char *)(__ptr + 0x370) != '\0'))))) {
      puVar1 = (undefined4 *)*__ptr;
      puVar5 = __ptr;
      if ((undefined4 *)*__ptr == (undefined4 *)0x0) goto LAB_00149e74;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"GetAuthInfoForName_internal deleting expired key %##s %##s",__ptr + 0x459,
                      __ptr + 0x499);
    }
    *puVar5 = *__ptr;
    piVar7 = *(int **)(param_1 + 0x130);
    if (piVar7 != (int *)0x0) {
      do {
        if ((undefined4 *)piVar7[0xd] == __ptr) {
          iVar2 = FUN_00149650(puVar6,piVar7 + 0x4d);
          piVar7[0xd] = iVar2;
          iVar4 = iVar2 + 0x1164;
          if (iVar2 == 0) {
            iVar4 = 0;
          }
          uVar3 = DNSTypeName((short)piVar7[0x8d]);
          debugf_("GetAuthInfoForName_internal updated q->AuthInfo from %##s to %##s for %##s (%s)",
                  __ptr + 0x459,iVar4,piVar7 + 0x4d,uVar3);
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    mDNSPlatformMemZero(__ptr,0x1508);
    mDNSPlatformMemFree(__ptr);
  }
LAB_00149e74:
  FUN_00149650(puVar6,param_2);
  return;
}
