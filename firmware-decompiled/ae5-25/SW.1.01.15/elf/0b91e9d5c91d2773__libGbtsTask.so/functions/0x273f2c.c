// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read_uints、CIDME_GetCidcbWithHandle、CID_DisconnectCfm、FUN_00273d50、__stack_chk_fail，操作全局量 LAB_00273f84，根据条件分支处理，包含循环遍历。
// 名称：FUN_00273f2c
// 地址：0x273f2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273f2c(int param_1,char *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short local_20;
  short local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  read_uints(param_2 + 8,0x420a,&local_20,&local_1e);
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  puVar2 = (undefined4 *)(param_1 + 0x30);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    if (*(char *)((int)puVar4 + 5) == *param_2) {
      puVar5 = puVar2;
LAB_00273f84:
      sVar1 = *(short *)(puVar4 + 4);
      *puVar5 = *puVar4;
      if (local_1e == sVar1) {
        iVar3 = CIDME_GetCidcbWithHandle(param_1);
        if ((iVar3 != 0) && (*(short *)(iVar3 + 10) == local_20)) {
          CID_DisconnectCfm();
        }
        FUN_00273d50(puVar4);
      }
      else {
        puVar5 = *(undefined4 **)(param_1 + 0x30);
        if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
          while( true ) {
            puVar2 = puVar5;
            if ((undefined4 *)*puVar2 == (undefined4 *)0x0) break;
            puVar5 = (undefined4 *)*puVar2;
          }
        }
        *puVar2 = puVar4;
        *puVar4 = 0;
      }
    }
    else {
      while (puVar4 = (undefined4 *)*puVar5, puVar4 != (undefined4 *)0x0) {
        if (*param_2 == *(char *)((int)puVar4 + 5)) goto LAB_00273f84;
        puVar5 = puVar4;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined2 *)(param_2 + 4));
  }
  return;
}
