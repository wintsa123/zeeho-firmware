// 功能：实现 CH_DataTxBasic：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrMblkGetLength、CH_DataAddHeader、CH_DataSendQueued，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_DataTxBasic
// 地址：0x26d654
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_DataTxBasic(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  iVar4 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 4);
  pvVar5 = (void *)CsrPmemAlloc(0x2c);
  pvVar5 = memset(pvVar5,0,0x2c);
  uVar1 = *(undefined2 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((int)pvVar5 + 0x16) = param_2;
  uVar3 = *(undefined2 *)(param_1 + 10);
  *(undefined2 *)((int)pvVar5 + 0x14) = uVar1;
  *(undefined4 *)((int)pvVar5 + 4) = 2;
  *(undefined2 *)((int)pvVar5 + 0x18) = uVar2;
  *(undefined4 *)((int)pvVar5 + 0x10) = param_3;
  uVar6 = CsrMblkGetLength(param_3);
  CH_DataAddHeader(pvVar5,uVar3,uVar6,0,0);
  iVar8 = iVar9 + (uint)*(byte *)(param_1 + 0x2f) * 4;
  puVar7 = *(undefined4 **)(iVar8 + 0x38);
  if (puVar7 == (undefined4 *)0x0) {
    *(void **)(iVar8 + 0x38) = pvVar5;
  }
  else {
    while ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar7;
    }
    *puVar7 = pvVar5;
  }
  CH_DataSendQueued(iVar9,iVar9 + 0x34,*(undefined1 *)(param_1 + 0x2f),0);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
