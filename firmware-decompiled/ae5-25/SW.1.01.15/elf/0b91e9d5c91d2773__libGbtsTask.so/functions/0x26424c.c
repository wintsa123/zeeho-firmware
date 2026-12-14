// 功能：实现 dm_acl_callback_closed：处理相关业务逻辑；调用 dm_acl_client_locks、dm_sm_acl_closed、CH_DisconnectInd、dm_sync_acl_closed、dm_policy_acl_closed，操作全局量 LAB_00264296，按多分支选择处理路径，包含循环遍历。
// 名称：dm_acl_callback_closed
// 地址：0x26424c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_callback_closed(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = 1;
  sVar3 = 0;
  do {
    iVar4 = dm_acl_client_locks(param_1,iVar7 + -1);
    if (iVar4 == 0) {
      uVar5 = param_2;
    }
    else {
      uVar5 = param_2 | 0x4000;
    }
    switch(iVar7) {
    case 1:
      dm_sm_acl_closed(param_1);
      break;
    default:
      if (iVar7 == 5) goto LAB_00264296;
      break;
    case 3:
      sVar2 = CH_DisconnectInd(param_1);
      sVar3 = sVar2 + sVar3;
      break;
    case 4:
      dm_sync_acl_closed(param_1);
      break;
    case 5:
      dm_policy_acl_closed(param_1,uVar5);
LAB_00264296:
      if (*(short *)(param_1 + 0x1c) == 0) {
        FUN_00263ed8(param_1);
        if ((*(ushort *)(param_1 + 0x1a) & 0x40) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
        }
        dm_sm_remove_device(param_1 + 8,1,uVar6);
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(sVar3);
      }
      return;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
