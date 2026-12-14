// 功能：实现 CheckSuppressUnusableQuestions：检查条件或比较数据并返回判断结果；调用 DNSTypeName、LogMsgWithLevel、s、mDNS_StartQuery_internal、FUN_00158a90，使用字符串 "CheckSuppressUnusableQuestions: ERROR!! m->Re…"，并访问全局量 LAB_001663c8，根据条件分支处理。
// 名称：CheckSuppressUnusableQuestions
// 地址：0x1662dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CheckSuppressUnusableQuestions(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar4 = *(int *)(param_1 + 0x144);
  if (iVar4 != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(iVar4 + 0x234));
    LogMsgWithLevel(0,
                    "CheckSuppressUnusableQuestions: ERROR!! m->RestartQuestion already set: %##s (%s)"
                    ,iVar4 + 0x134,uVar2);
  }
  puVar5 = (undefined4 *)0x0;
  *(undefined4 **)(param_1 + 0x144) = *(undefined4 **)(param_1 + 0x130);
  puVar3 = *(undefined4 **)(param_1 + 0x130);
joined_r0x00166322:
  do {
    puVar1 = puVar3;
    if (puVar1 == (undefined4 *)0x0) {
      do {
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        while( true ) {
          puVar3 = (undefined4 *)*puVar5;
          *puVar5 = 0;
          if (mDNS_LoggingEnabled == 0) break;
          uVar2 = DNSTypeName(*(undefined2 *)(puVar5 + 0x8d));
          LogMsgWithLevel(3,"CheckSuppressUnusableQuestions: Start question %p %##s (%s)",puVar5,
                          puVar5 + 0x4d,uVar2);
          mDNS_StartQuery_internal(param_1,puVar5);
          puVar5 = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            return;
          }
        }
        mDNS_StartQuery_internal(param_1,puVar5);
        puVar5 = puVar3;
      } while( true );
    }
    puVar3 = (undefined4 *)*puVar1;
    *(undefined4 **)(param_1 + 0x144) = puVar3;
  } while ((*(short *)((int)puVar1 + 0x132) == 0) || (puVar1[0x92] == 0));
  iVar6 = puVar1[0x2d];
  iVar4 = FUN_00158a90(param_1,puVar1 + 0x4d,*(undefined2 *)(puVar1 + 0x8d),puVar1[0x46]);
  puVar1[0x2d] = iVar4;
  if (iVar4 != iVar6) {
    if (iVar4 != 0) {
      puVar1[0x2d] = 0;
      iVar4 = FUN_00162c48(param_1,puVar1);
      if (iVar4 != 0) {
        puVar1[0x2d] = 1;
        goto LAB_001663c8;
      }
      if (mDNS_LoggingEnabled == 0) goto LAB_001663e6;
      LogMsgWithLevel(3,
                      "CheckSuppressUnusableQuestions: Question deleted while delivering RMV events"
                     );
      puVar3 = *(undefined4 **)(param_1 + 0x144);
      goto joined_r0x00166322;
    }
LAB_001663c8:
    iVar4 = FUN_0016221c(param_1,puVar1);
    if (iVar4 != 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar2 = DNSTypeName(*(undefined2 *)(puVar1 + 0x8d));
        LogMsgWithLevel(3,"CheckSuppressUnusableQuestions: Stop question %p %##s (%s)",puVar1,
                        puVar1 + 0x4d,uVar2);
      }
      mDNS_StopQuery_internal(param_1,puVar1);
      *puVar1 = puVar5;
      puVar5 = puVar1;
      goto LAB_001663e6;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,
                      "CheckSuppressUnusableQuestions: Question deleted while delivering RMV events"
                     );
      puVar3 = *(undefined4 **)(param_1 + 0x144);
      goto joined_r0x00166322;
    }
  }
LAB_001663e6:
  puVar3 = *(undefined4 **)(param_1 + 0x144);
  goto joined_r0x00166322;
}
