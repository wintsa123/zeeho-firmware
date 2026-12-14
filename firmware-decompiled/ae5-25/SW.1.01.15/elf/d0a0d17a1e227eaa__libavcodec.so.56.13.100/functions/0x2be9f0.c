// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002be5f0、avpicture_get_size、FUN_002b8838，操作全局量 LAB_002bea56、LAB_002bea92，根据条件分支处理，包含循环遍历。
// 名称：FUN_002be9f0
// 地址：0x2be9f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002be9f0(undefined4 *param_1,int param_2,uint *param_3,int *param_4,uint param_5,int param_6
                )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_34;
  uint local_30;
  uint local_2c;

  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[6];
  while (0 < (int)uVar3) {
    uVar3 = puVar5[7];
    uVar4 = puVar5[1];
    puVar5[7] = uVar3 + 1;
    puVar5[1] = uVar4 + 1;
    *(undefined1 *)(*puVar5 + uVar4) = *(undefined1 *)(*puVar5 + uVar3);
    uVar3 = puVar5[6] - 1;
    puVar5[6] = uVar3;
  }
  if (puVar5[1] == 0) goto LAB_002bea56;
  local_34 = *puVar5;
  local_2c = puVar5[1] + local_34;
  local_30 = local_34;
  iVar1 = FUN_002be5f0(param_2,&local_34);
  while (iVar1 < 0) {
    if (local_2c <= local_34) goto LAB_002bea92;
    if (puVar5[1] == 0) {
      param_5 = param_5 + 1;
      param_6 = param_6 + -1;
    }
    else {
      puVar5[1] = 0;
    }
LAB_002bea56:
    local_2c = param_6 + param_5;
    local_34 = param_5;
    local_30 = param_5;
    iVar1 = FUN_002be5f0(param_2,&local_34);
  }
  iVar1 = local_34 - local_30;
  iVar2 = avpicture_get_size(*(undefined4 *)(param_2 + 0x8c),*(undefined4 *)(param_2 + 0x78),
                             *(undefined4 *)(param_2 + 0x7c));
  uVar3 = param_5;
  if (local_30 != param_5) {
    uVar3 = puVar5[1];
  }
  iVar1 = iVar1 + iVar2;
  if (local_30 != param_5) {
    iVar1 = iVar1 - uVar3;
  }
  if (param_6 < iVar1) {
LAB_002bea92:
    iVar1 = -100;
  }
  iVar2 = FUN_002b8838(puVar5,iVar1,&param_5,&param_6);
  if (iVar2 < 0) {
    *param_3 = 0;
    iVar1 = param_6;
    param_6 = 0;
  }
  else {
    *param_3 = param_5;
  }
  *param_4 = param_6;
  return iVar1;
}
