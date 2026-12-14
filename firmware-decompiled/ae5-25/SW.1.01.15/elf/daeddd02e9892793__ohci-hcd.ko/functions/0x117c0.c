// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、scnprintf，使用字符串 "%s 0x%08x%s%s%s%s%s%s%s%s%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000117c0
// 地址：0x117c0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000117e0) */

void FUN_000117c0(undefined4 param_1,uint param_2,int *param_3,int *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;

  if (param_3 == (int *)0x0) {
    return;
  }
  puVar5 = &_LC7;
  puVar1 = &_LC39;
  if ((param_2 & 0x40000000) == 0) {
    puVar1 = &_LC7;
  }
  puVar9 = &_LC40;
  if ((param_2 & 0x40) == 0) {
    puVar9 = &_LC7;
  }
  puVar6 = &_LC41;
  if ((param_2 & 0x20) == 0) {
    puVar6 = &_LC7;
  }
  puVar8 = &_LC42;
  if ((param_2 & 0x10) == 0) {
    puVar8 = &_LC7;
  }
  if ((param_2 & 8) == 0) {
    puVar2 = &_LC7;
  }
  else {
    puVar2 = &_LC43;
  }
  if ((param_2 & 4) == 0) {
    puVar7 = &_LC7;
  }
  else {
    puVar7 = &_LC44;
  }
  if ((param_2 & 2) == 0) {
    puVar3 = &_LC7;
  }
  else {
    puVar3 = &_LC45;
  }
  if ((param_2 & 1) != 0) {
    puVar5 = &_LC46;
  }
  iVar4 = scnprintf(*param_3,*param_4,"%s 0x%08x%s%s%s%s%s%s%s%s%s\n",param_1,param_2,
                    (int)param_2 >> 0x20 & 0x14c10,puVar1,puVar9,puVar6,puVar8,puVar2,puVar7,puVar3,
                    puVar5);
  *param_4 = *param_4 - iVar4;
  *param_3 = iVar4 + *param_3;
  return;
}
