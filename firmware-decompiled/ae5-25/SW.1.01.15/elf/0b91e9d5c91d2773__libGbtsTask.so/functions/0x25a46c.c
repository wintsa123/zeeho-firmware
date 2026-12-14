// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_open、FUN_00259c18、dm_sync_num_connections、CsrPmemAlloc，操作全局量 LAB_0025a4f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025a46c
// 地址：0x25a46c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025a46c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                 int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__s;
  undefined4 *puVar4;
  bool bVar5;
  int local_3c;
  undefined1 auStack_38 [12];
  int local_2c;

  local_2c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_38);
  if (param_6 == (int *)0x0) {
    param_6 = &local_3c;
  }
  iVar1 = dm_acl_open(auStack_38,0,3,0,param_6);
  if (iVar1 == 2) {
    uVar2 = 0;
  }
  else {
    local_3c = *param_6;
    if (param_4 != 0) {
      *(int *)(local_3c + 0x14) = param_4;
    }
    iVar1 = FUN_00259c18(param_2,0);
    *param_5 = iVar1;
    if (iVar1 == 0) {
      uVar3 = dm_sync_num_connections();
      if (max_sync_connections == uVar3) {
        uVar2 = 10;
      }
      else {
        __s = (void *)CsrPmemAlloc(0x2c);
        puVar4 = memset(__s,0,0x2c);
        *param_5 = (int)puVar4;
        if (puVar4 != (undefined4 *)0x0) {
          *(char *)((int)puVar4 + 0x1a) = (char)param_3;
          puVar4[9] = param_1;
          *(undefined1 *)((int)puVar4 + 0x1b) = 1;
          uVar2 = *(undefined4 *)(local_3c + 0xa4);
          *(undefined2 *)(puVar4 + 1) = 0xffff;
          *puVar4 = uVar2;
          *(undefined4 **)(local_3c + 0xa4) = puVar4;
          uVar2 = 0;
          goto LAB_0025a4f0;
        }
        uVar2 = 7;
      }
    }
    else {
      bVar5 = *(char *)(iVar1 + 0x18) != '\0';
      if ((param_3 == 1 || bVar5) &&
         (*(char *)(iVar1 + 0x1b) = *(char *)(iVar1 + 0x1b) + '\x01', bVar5)) {
        *(char *)(iVar1 + 0x1a) = (char)param_3;
        *(undefined4 *)(iVar1 + 0x24) = param_1;
        uVar2 = 0;
        *(undefined1 *)(iVar1 + 0x18) = 0;
        goto LAB_0025a4f0;
      }
      uVar2 = 0x23;
    }
    dm_acl_close(local_3c,3,0x13,0);
  }
LAB_0025a4f0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
