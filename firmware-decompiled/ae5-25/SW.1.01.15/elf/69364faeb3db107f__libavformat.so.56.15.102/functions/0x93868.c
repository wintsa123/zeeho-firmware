// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009e404、avio_seek、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093868
// 地址：0x93868
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00093868(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;

  FUN_0009e404();
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,*param_2,param_2[1],0);
  uVar1 = param_2[3];
  uVar3 = param_2[4];
  uVar4 = param_2[5];
  *(undefined4 *)(param_1 + 0x4f4) = param_2[2];
  iVar6 = param_2[6];
  *(undefined4 *)(param_1 + 0x510) = uVar1;
  *(undefined4 *)(param_1 + 0x508) = uVar3;
  *(undefined4 *)(param_1 + 0x518) = uVar4;
  if (iVar6 < 1) {
    puVar2 = (undefined4 *)param_2[7];
  }
  else {
    puVar2 = (undefined4 *)param_2[7];
    piVar8 = *(int **)(param_1 + 0x1c);
    puVar7 = puVar2;
    piVar9 = piVar8;
    do {
      uVar4 = puVar7[3];
      piVar10 = piVar9 + 1;
      iVar5 = *piVar9;
      uVar1 = *puVar7;
      uVar3 = puVar7[6];
      *(undefined4 *)(iVar5 + 0xe0) = puVar7[2];
      *(undefined4 *)(iVar5 + 0xe4) = uVar4;
      uVar4 = puVar7[4];
      uVar11 = puVar7[5];
      *(undefined4 *)(iVar5 + 0xf8) = uVar1;
      *(undefined4 *)(iVar5 + 0xec) = uVar3;
      *(undefined4 *)(iVar5 + 0xd8) = uVar4;
      *(undefined4 *)(iVar5 + 0xdc) = uVar11;
      puVar7 = puVar7 + 8;
      piVar9 = piVar10;
    } while (piVar8 + iVar6 != piVar10);
  }
  av_free(puVar2);
  av_free(param_2);
  return;
}
