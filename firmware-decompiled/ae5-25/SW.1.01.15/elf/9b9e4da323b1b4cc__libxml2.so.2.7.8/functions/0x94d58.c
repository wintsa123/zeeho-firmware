// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000924bc、FUN_00092830、FUN_00094e48，使用字符串 "except"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094d58
// 地址：0x94d58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00094d58(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;

  if ((((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) ||
      (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"except",param_3,*(int *)(param_2 + 0x24),
                           param_1,param_2,param_3), iVar1 == 0)) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
    uVar5 = 0x404;
    pcVar6 = "Expecting an except node\n";
  }
  else {
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_000924bc(param_1,param_2,0x405,"exceptNameClass allows only a single except node\n",0,0);
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      puVar2 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar1 = *(int *)(param_2 + 0xc);
      puVar7 = (undefined4 *)0x0;
      if (param_3 == 0) {
        uVar5 = 4;
      }
      else {
        uVar5 = 9;
      }
      *puVar2 = 2;
      while( true ) {
        if (iVar1 == 0) {
          return puVar2;
        }
        puVar3 = (undefined4 *)FUN_00092830(param_1,iVar1);
        if (puVar3 == (undefined4 *)0x0) break;
        *puVar3 = uVar5;
        iVar4 = FUN_00094e48(param_1,iVar1,puVar3);
        if (iVar4 != 0) {
          if (puVar7 == (undefined4 *)0x0) {
            puVar2[6] = puVar3;
            puVar7 = puVar3;
          }
          else {
            puVar7[8] = puVar3;
            puVar7 = puVar3;
          }
        }
        iVar1 = *(int *)(iVar1 + 0x18);
      }
      return puVar2;
    }
    uVar5 = 0x403;
    pcVar6 = "except has no content\n";
  }
  FUN_000924bc(param_1,param_2,uVar5,pcVar6,0,0);
  return (undefined4 *)0x0;
}
