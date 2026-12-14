// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00099c88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094caa
// 地址：0x94caa
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00094caa(undefined1 *param_1,char *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;

  puVar7 = param_1;
  uVar9 = param_3;
  iVar2 = FUN_0008b934();
  if (param_3 == 9) {
    bVar6 = *param_2 == '*';
  }
  else {
    bVar6 = false;
  }
  pcVar3 = (char *)(param_3 & 1);
  pcVar8 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    puVar4 = param_1 + iVar2;
    puVar5 = param_1 + -1;
    if (param_3 == 6) {
      iVar2 = FUN_0008b934(param_2);
      pcVar3 = param_2 + iVar2 + -1;
      if ((param_2 <= pcVar3) && (param_2[iVar2 + -1] == '*')) {
        bVar6 = true;
        while ((pcVar3 != param_2 && (pcVar3 = pcVar3 + -1, *pcVar3 == '\\'))) {
          bVar6 = (bool)(bVar6 ^ 1);
        }
      }
    }
  }
  else {
    puVar5 = param_1 + iVar2 + 1;
    puVar4 = param_1;
  }
  while( true ) {
    if (puVar4 == puVar5) {
      return (undefined1 *)0x0;
    }
    if ((param_3 & 4) == 0) {
      iVar2 = FUN_00099c88(param_2,puVar4,0,pcVar3,puVar7,pcVar8,uVar9);
      pcVar3 = pcVar8;
    }
    else {
      uVar1 = *puVar4;
      *puVar4 = 0;
      iVar2 = FUN_00099c88(param_2,param_1,0,pcVar3,puVar7,pcVar8,uVar9);
      *puVar4 = uVar1;
      pcVar3 = pcVar8;
    }
    if (iVar2 == 0) break;
    if (bVar6) {
      return (undefined1 *)0x0;
    }
    pcVar8 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      puVar4 = puVar4 + -1;
    }
    else {
      puVar4 = puVar4 + 1;
    }
  }
  return puVar4;
}
