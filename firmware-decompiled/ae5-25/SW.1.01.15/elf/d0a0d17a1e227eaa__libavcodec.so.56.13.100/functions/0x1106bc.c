// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get，操作全局量 DAT_00030710、DAT_0002afcc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001106bc
// 地址：0x1106bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001106bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int local_40;
  int local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  iVar4 = *(int *)(param_1 + 4);
  puVar6 = (undefined *)(param_1 + 0x610);
  puVar5 = (undefined *)0x0;
  if (*(int *)(&DAT_00030710 + param_1) != 0) {
    puVar5 = &DAT_00030710 + param_1;
  }
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(iVar4 + 0x8c));
  if (*(int *)(&DAT_0002afcc + param_1) == 3) {
    iVar2 = *(int *)(iVar4 + 0x7c) - param_2;
    if (param_3 <= iVar2) {
      iVar2 = param_3;
    }
  }
  else {
    iVar3 = param_2 * 2;
    iVar2 = *(int *)(iVar4 + 0x7c) + param_2 * -2;
    if (param_3 * 2 <= iVar2) {
      iVar2 = param_3 * 2;
    }
    param_2 = iVar3;
    if ((*(int *)(&DAT_0002afd0 + param_1) != 0) && (-1 < *(int *)(iVar4 + 0x120) << 0x1e)) {
      return;
    }
  }
  if (*(code **)(iVar4 + 0x94) != (code *)0x0) {
    if (((*(int *)(param_1 + 0x668) != 3) && (*(int *)(param_1 + 0xec0) == 0)) &&
       (-1 < *(int *)(iVar4 + 0x120) << 0x1f)) {
      if (puVar5 == (undefined *)0x0) {
        return;
      }
      puVar6 = puVar5;
    }
    local_40 = param_2 * *(int *)(puVar6 + 0x20);
    local_3c = *(int *)(puVar6 + 0x24) * (param_2 >> *(sbyte *)(iVar1 + 6));
    local_34 = 0;
    uStack_30 = 0;
    local_2c = 0;
    uStack_28 = 0;
    local_24 = 0;
    iStack_38 = local_3c;
    (**(code **)(iVar4 + 0x94))
              (iVar4,puVar6,&local_40,param_2,*(int *)(&DAT_0002afcc + param_1),iVar2);
  }
  return;
}
