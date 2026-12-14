// 功能：实现 FLOW_DataWrite：设置、写入或发送数据；调用 CsrPmemAlloc、L2CA_DataWriteCfm、CsrMblkDestroy、CsrMblkGetLength、FUN_00276888，操作全局量 LAB_0027788c，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_DataWrite
// 地址：0x2777e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_DataWrite(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x34);
  puVar4 = (undefined4 *)CsrPmemAlloc(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    L2CA_DataWriteCfm(param_1,param_3,0,0x805);
    if (iVar2 == __stack_chk_guard) {
      CsrMblkDestroy(param_2);
      return;
    }
  }
  else {
    puVar4[1] = param_2;
    *(short *)(puVar4 + 2) = (short)param_3;
    uVar3 = CsrMblkGetLength(param_2);
    *(undefined2 *)((int)puVar4 + 10) = uVar3;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0xe) = 0;
    sVar1 = *(short *)(iVar6 + 0x18);
    puVar5 = *(undefined4 **)(iVar6 + 0x20);
    *puVar4 = 0;
    puVar4[4] = 0;
    *(short *)(iVar6 + 0x18) = sVar1 + 1;
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 **)(iVar6 + 0x20) = puVar4;
      *(undefined4 **)(iVar6 + 0x1c) = puVar4;
      if (*(char *)(iVar6 + 0x59) == '\0') {
        if (iVar2 == __stack_chk_guard) {
          FUN_00276888(param_1,iVar6);
          return;
        }
        goto LAB_0027788c;
      }
    }
    else {
      *puVar5 = puVar4;
      *(undefined4 **)(iVar6 + 0x20) = puVar4;
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
LAB_0027788c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
