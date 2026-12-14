// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032b30、FUN_000974ac、FUN_0001aed8、FUN_0009afda、FUN_000976be，使用字符串 "warning: \'%s\': using \'^\' as the first cha…"，并访问全局量 LAB_00033788，根据条件分支处理。
// 名称：FUN_00033700
// 地址：0x33700
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00033700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  FUN_00032b30();
  FUN_00032b30(param_2);
  if (**(char **)(param_2 + 8) == '^') {
    FUN_000974ac(
                "warning: \'%s\': using \'^\' as the first character\nof a basic regular expression is not portable; it is ignored"
                );
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_48 = 0;
  local_20 = 0;
  iStack_34 = iStack_44;
  iStack_30 = local_40;
  iStack_2c = local_3c;
  iStack_24 = iStack_44;
  iStack_1c = iStack_44;
  FUN_0001aed8(&local_38,*(undefined4 *)(param_2 + 8),0);
  iVar2 = FUN_0009afda(&local_38,*(undefined4 *)(param_1 + 8),2,&local_48,0);
  iVar1 = iStack_44;
  if ((iVar2 == 1) || (local_48 != 0)) {
    if (local_38 == 0) {
      iVar2 = FUN_000976be(0x10);
      *(undefined8 *)(iVar2 + 8) = 0;
      goto LAB_00033788;
    }
    puVar3 = &DAT_000a750b;
  }
  else {
    if ((local_38 == 0) || (local_40 < 0)) {
      iVar2 = FUN_000976be(0x10);
      *(int *)(iVar2 + 8) = iVar1;
      *(int *)(iVar2 + 0xc) = iVar1 >> 0x1f;
      goto LAB_00033788;
    }
    *(undefined1 *)(*(int *)(param_1 + 8) + local_3c) = 0;
    puVar3 = (undefined1 *)(*(int *)(param_1 + 8) + local_40);
  }
  iVar2 = FUN_00091e78(puVar3);
LAB_00033788:
  FUN_0009ade6(&local_38);
  return iVar2;
}
