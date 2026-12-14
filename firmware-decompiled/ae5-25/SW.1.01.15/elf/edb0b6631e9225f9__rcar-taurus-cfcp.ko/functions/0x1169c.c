// 功能：实现 cfcp_frame_queue_exit：处理相关业务逻辑；调用 __kfifo_free、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfcp_frame_queue_exit
// 地址：0x1169c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_frame_queue_exit(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  puVar7 = *(undefined4 **)(param_1 + 0x8ac);
  iVar3 = param_1;
  do {
    iVar6 = iVar3 + 0x14;
    __kfifo_free(iVar3);
    iVar3 = iVar6;
  } while (iVar6 != param_1 + 100);
  puVar9 = puVar7 + 8;
  __kfifo_free(iVar6);
  __kfifo_free(param_1 + 0x78);
  __kfifo_free(param_1 + 0x8c);
  puVar8 = puVar7 + 1;
  do {
    if (puVar7 == (undefined4 *)*puVar7) {
      piVar5 = (int *)puVar7[1];
      iVar3 = puVar8[-1];
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      puVar8[-1] = 0x100;
      puVar7[1] = 0x200;
    }
    else {
      puVar1 = (undefined4 *)puVar8[-1];
      puVar2 = *(undefined4 **)puVar8[-1];
      while (puVar7 != puVar1) {
        puVar4 = (undefined4 *)puVar1[1];
        puVar2[1] = puVar4;
        *puVar4 = puVar2;
        *puVar1 = 0x100;
        puVar1[1] = 0x200;
        kfree(puVar1 + -0x101);
        piVar5 = (int *)puVar7[1];
        iVar3 = puVar8[-1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        puVar8[-1] = 0x100;
        puVar7[1] = 0x200;
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    puVar7 = puVar7 + 2;
    puVar8 = puVar8 + 2;
  } while (puVar9 != puVar7);
  return;
}
