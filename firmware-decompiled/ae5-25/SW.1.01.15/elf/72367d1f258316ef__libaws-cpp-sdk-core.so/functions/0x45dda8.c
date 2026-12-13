// 功能：功能未能确认；可见对 aws_last_error、aws_logger_get 的调用。
// 名称：FUN_0045dda8
// 地址：0x45dda8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045dda8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [20];
  undefined1 auStack_f4 [16];
  undefined1 auStack_e4 [20];
  undefined1 auStack_d0 [20];
  undefined1 auStack_bc [20];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  int local_88;
  int *local_84;
  int *local_80;
  int local_7c;
  undefined4 *local_78;
  int local_74;
  undefined8 local_70;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  longlong local_30;
  undefined4 *local_24;
  int local_20;
  char local_19;
  undefined8 local_18;

  local_24 = param_1;
  uVar8 = FUN_0045b42a(1,0,param_1[9],0);
  local_30 = FUN_0045c884((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1,1000000000,0);
  local_38 = FUN_0045b3fa((int)local_30,(int)((ulonglong)local_30 >> 0x20),local_24[6],local_24[7]);
  iVar2 = (int)((ulonglong)local_38 >> 0x20);
  uVar5 = (uint)local_38;
  local_40 = 100000000;
  uStack_3c = 0;
  local_18 = 0;
  bVar7 = iVar2 == 0;
  if (iVar2 == 0) {
    bVar7 = uVar5 < 0x5f5e101;
  }
  if (!bVar7) {
    local_18 = CONCAT44(iVar2 - (uint)(uVar5 < 100000000),uVar5 + 0xfa0a1f00);
  }
  FUN_0045c100(auStack_98);
  FUN_0045c100(auStack_a8);
  local_19 = '\x01';
  memset(auStack_bc,0,0x14);
  memset(auStack_d0,0,0x14);
  memset(auStack_e4,0,0x14);
  iVar2 = FUN_0045b45a(auStack_bc,*local_24,4,0x28);
  if (iVar2 == 0) {
    iVar2 = FUN_0045b45a(auStack_d0,*local_24,4,0x28);
    if (iVar2 == 0) {
      iVar2 = FUN_0045b45a(auStack_e4,*local_24,4,0x28);
      if (iVar2 == 0) {
        while (local_19 != '\0') {
          local_20 = 0;
          iVar2 = (*(code *)local_24[8])(*local_24,local_24[5],auStack_bc,local_24[10]);
          if (iVar2 != 0) {
            local_20 = aws_last_error();
          }
          if (local_20 == 0) {
            local_4c = (int *)aws_logger_get();
            if (local_4c != (int *)0x0) {
              uVar5 = (**(code **)(*local_4c + 4))(local_4c,0x406);
              if (4 < uVar5) {
                pcVar6 = *(code **)*local_4c;
                uVar3 = FUN_0045c8c4(local_24[5]);
                uVar4 = FUN_0045bc6c(auStack_bc);
                (*pcVar6)(local_4c,5,0x406,
                          "static, resolving host %s successful, returned %d addresses",uVar3,uVar4)
                ;
              }
            }
          }
          else {
            local_48 = (int *)aws_logger_get();
            if (local_48 != (int *)0x0) {
              uVar5 = (**(code **)(*local_48 + 4))(local_48,0x406);
              if (2 < uVar5) {
                pcVar6 = *(code **)*local_48;
                uVar3 = FUN_0045c8c4(local_24[5]);
                uVar4 = aws_error_debug_str(local_20);
                (*pcVar6)(local_48,3,0x406,"static, resolving host %s failed, ec %d (%s)",uVar3,
                          local_20,uVar4);
              }
            }
          }
          lVar9 = FUN_0045d2bc(local_24[1]);
          local_60 = (ulonglong)(uint)local_24[9] * 1000000000 + lVar9;
          local_58 = lVar9;
          FUN_0045c100(auStack_f4);
          aws_mutex_lock(local_24 + 0xe);
          if (local_20 == 0) {
            FUN_0045d9ce(local_24,auStack_bc,(undefined4)local_60,local_60._4_4_);
          }
          FUN_0045d2ec(local_24,local_24[0x24],local_24[0x26]);
          FUN_0045d2ec(local_24,local_24[0x25],local_24[0x27]);
          FUN_0045c608(auStack_f4,local_24 + 0x28);
          aws_mutex_unlock(local_24 + 0xe);
          FUN_0045d084(auStack_bc);
          memset(auStack_158,0,0x50);
          while( true ) {
            cVar1 = FUN_0045c008(auStack_f4);
            if (cVar1 == '\x01') break;
            local_74 = FUN_0045c538(auStack_f4);
            local_78 = (undefined4 *)(local_74 + -8);
            FUN_0045b5c4(auStack_108,auStack_158,2,0x28);
            aws_mutex_lock(local_24 + 0xe);
            uVar3 = FUN_0045d97e(local_24,1);
            FUN_0045dc7c(uVar3,auStack_108,local_24[5]);
            uVar3 = FUN_0045d97e(local_24,0);
            FUN_0045dc7c(uVar3,auStack_108,local_24[5]);
            aws_mutex_unlock(local_24 + 0xe);
            local_7c = FUN_0045bc6c(auStack_108);
            if (local_7c == 0) {
              local_80 = (int *)aws_logger_get();
              if (local_80 != (int *)0x0) {
                uVar5 = (**(code **)(*local_80 + 4))(local_80,0x406);
                if (4 < uVar5) {
                  pcVar6 = *(code **)*local_80;
                  uVar3 = FUN_0045c8c4(local_24[5]);
                  (*pcVar6)(local_80,5,0x406,
                            "static, invoking resolution callback for host %s with failure",uVar3);
                }
              }
            }
            else {
              local_84 = (int *)aws_logger_get();
              if (local_84 != (int *)0x0) {
                uVar5 = (**(code **)(*local_84 + 4))(local_84,0x406);
                if (4 < uVar5) {
                  pcVar6 = *(code **)*local_84;
                  uVar3 = FUN_0045c8c4(local_24[5]);
                  (*pcVar6)(local_84,5,0x406,
                            "static, invoking resolution callback for host %s with %d addresses",
                            uVar3,local_7c);
                }
              }
            }
            if (local_7c == 0) {
              if (local_20 == 0) {
                local_88 = 0x422;
              }
              else {
                local_88 = local_20;
              }
              (*(code *)*local_78)(local_24[1],local_24[5],local_88,0,local_78[1]);
            }
            else {
              (*(code *)*local_78)(local_24[1],local_24[5],0,auStack_108,local_78[1]);
            }
            FUN_0045d084(auStack_108);
            aws_mem_release(*local_24,local_78);
          }
          aws_mutex_lock(local_24 + 0xe);
          local_24[0x2c] = local_24[0x2c] + 1;
          aws_condition_variable_wait_for_pred
                    (local_24 + 0x16,local_24 + 0xe,local_40,uStack_3c,&LAB_0045dd40_1,local_24);
          if (local_18._4_4_ != 0 || (int)local_18 != 0) {
            aws_condition_variable_wait_for_pred
                      (local_24 + 0x16,local_24 + 0xe,(int)local_18,local_18._4_4_,0x45dd69,local_24
                      );
          }
          aws_mutex_unlock(local_24 + 0xe);
          local_64 = *(int *)(local_24[1] + 4);
          aws_mutex_lock(local_64 + 4);
          aws_mutex_lock(local_24 + 0xe);
          uVar8 = FUN_0045d2bc(local_24[1]);
          local_70 = uVar8;
          iVar2 = FUN_0045c008(local_24 + 0x28);
          if (iVar2 != 0) {
            uVar5 = (uint)((ulonglong)(local_30 + *(longlong *)(local_24 + 0x2e)) >> 0x20);
            bVar7 = local_70._4_4_ <= uVar5;
            if (uVar5 == local_70._4_4_) {
              bVar7 = (uint)local_70 <= (uint)(local_30 + *(longlong *)(local_24 + 0x2e));
            }
            if (!bVar7) {
              local_24[0x30] = 1;
            }
          }
          local_19 = local_24[0x30] == 0;
          if (!(bool)local_19) {
            aws_hash_table_remove(local_64 + 0x20,local_24[5],0,0);
          }
          FUN_0045bad8(local_24 + 0x31,auStack_d0);
          FUN_0045bad8(local_24 + 0x36,auStack_e4);
          aws_mutex_unlock(local_24 + 0xe);
          aws_mutex_unlock(local_64 + 4);
          FUN_0045d084(auStack_d0);
          FUN_0045d084(auStack_e4);
        }
        local_44 = (int *)aws_logger_get();
        if (local_44 != (int *)0x0) {
          uVar5 = (**(code **)(*local_44 + 4))(local_44,0x406);
          if (4 < uVar5) {
            (**(code **)*local_44)
                      (local_44,5,0x406,
                       "static: Either no requests have been made for an address for %s for the duration of the ttl, or this thread is being forcibly shutdown. Killing thread."
                       ,local_24[5] + 8);
          }
        }
      }
    }
  }
  iVar2 = FUN_0045bc6c(auStack_bc);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_length(&address_list) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x472);
  }
  iVar2 = FUN_0045bc6c(auStack_d0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_length(&new_address_list) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x473);
  }
  iVar2 = FUN_0045bc6c(auStack_e4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_length(&expired_address_list) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x474);
  }
  FUN_0045b7a6(auStack_bc);
  FUN_0045b7a6(auStack_d0);
  FUN_0045b7a6(auStack_e4);
  if (local_24[0x3b] != 0) {
    (*(code *)local_24[0x3b])(local_24[0x3c]);
  }
  aws_thread_current_at_exit(0x45d1c3,local_24);
  return;
}
