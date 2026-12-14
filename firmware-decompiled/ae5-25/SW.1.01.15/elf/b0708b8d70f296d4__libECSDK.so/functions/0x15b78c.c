// 功能：实现 mDNS_AddMcastResolver：设置、写入或发送数据；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNSPlatformMemAllocate、DomainNameLengthLimit，使用字符串 "mDNS_AddMcastResolver: Adding %##s, Interface…"，并访问全局量 LAB_0015b7d2，根据条件分支处理。
// 名称：mDNS_AddMcastResolver
// 地址：0x15b78c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * mDNS_AddMcastResolver(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;

  piVar6 = (int *)(param_1 + 0x1ff0);
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_AddMcastResolver: Adding %##s, InterfaceID %p, timeout %u",param_2,
                    param_3,param_4);
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"mDNS_AddMcastResolver: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)")
    ;
  }
  piVar7 = (int *)0x0;
LAB_0015b7d2:
  piVar1 = (int *)*piVar6;
  do {
    piVar3 = piVar1;
    if (piVar3 == (int *)0x0) {
      if (piVar7 == (int *)0x0) {
        pvVar4 = mDNSPlatformMemAllocate(0x110);
        *piVar6 = (int)pvVar4;
        if (pvVar4 != (void *)0x0) {
          *(int *)((int)pvVar4 + 4) = param_3;
          *(undefined4 *)(*piVar6 + 8) = 2;
          *(undefined4 *)(*piVar6 + 0x10c) = param_4;
          uVar5 = DomainNameLengthLimit(param_2,param_2 + 0x100);
          if (uVar5 < 0x101) {
            mDNSPlatformMemCopy(*piVar6 + 0xc,param_2,uVar5);
          }
          else {
            *(undefined1 *)(*piVar6 + 0xc) = 0;
          }
          *(undefined4 *)*piVar6 = 0;
          return (int *)*piVar6;
        }
        LogMsgWithLevel(0,"mDNS_AddMcastResolver: ERROR!! - malloc");
        piVar7 = (int *)*piVar6;
      }
      else {
        *piVar6 = (int)piVar7;
      }
      return piVar7;
    }
    if (piVar3[1] == param_3) {
      iVar2 = SameDomainName(piVar3 + 3,param_2);
      if (iVar2 != 0) break;
      piVar3 = (int *)*piVar6;
    }
    piVar1 = (int *)*piVar3;
    piVar6 = piVar3;
  } while( true );
  iVar2 = *piVar6;
  uVar5 = *(uint *)(iVar2 + 8);
  if ((uVar5 & 1) == 0) {
    LogMsgWithLevel(0,"Note: Mcast Resolver domain %##s (%p) registered more than once",param_2,
                    param_3);
    iVar2 = *piVar6;
    uVar5 = *(uint *)(iVar2 + 8);
  }
  *(uint *)(iVar2 + 8) = uVar5 & 0xfffffffe;
  piVar7 = (int *)*piVar6;
  *piVar6 = *piVar7;
  *piVar7 = 0;
  goto LAB_0015b7d2;
}
