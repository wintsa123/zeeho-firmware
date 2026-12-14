// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrPmemAlloc、memset、CsrMblkGetLength、CsrMblkDuplicateCreate，操作全局量 LAB_0027425e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00274230
// 地址：0x274230
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00274230(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  uVar6 = 0;
  iVar5 = param_1;
  while (((*(char *)(iVar5 + 0x15) != *param_2 || (*(char *)(iVar5 + 0x14) != param_2[1])) ||
         (*(short *)(iVar5 + 0x16) != *(short *)(param_2 + 4)))) {
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 4;
    if (uVar6 == 4) {
      uVar2 = 0;
LAB_0027425e:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
  }
  if (((uint)*(byte *)(param_1 + 0x24) == (uVar6 & 0xff)) && (*(int *)(param_1 + 0x28) != 0)) {
    __s = (void *)CsrPmemAlloc(0x2c);
    puVar3 = memset(__s,0,0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = CsrMblkGetLength(*(undefined4 *)(param_1 + 0x28));
      iVar5 = CsrMblkDuplicateCreate(*(undefined4 *)(param_1 + 0x28),0,uVar2);
      puVar3[4] = iVar5;
      if (iVar5 != 0) {
        iVar5 = dm_acl_is_ble(param_1 + -0x58);
        if (iVar5 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 5;
        }
        CH_DataAddHeader(puVar3,uVar4,uVar2,0,0);
        uVar2 = *(undefined4 *)(param_1 + 0x38);
        puVar3[1] = 2;
        *(undefined2 *)(puVar3 + 6) = 0;
        *puVar3 = uVar2;
        *(undefined4 **)(param_1 + 0x38) = puVar3;
        CH_DataSendQueued(param_1,param_1 + 0x34,0,0);
        uVar2 = 1;
        goto LAB_0027425e;
      }
      CsrPmemFree(puVar3);
    }
  }
  uVar2 = 1;
  goto LAB_0027425e;
}
