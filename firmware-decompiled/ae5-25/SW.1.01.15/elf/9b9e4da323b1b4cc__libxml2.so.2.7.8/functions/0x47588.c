// 功能：实现 xmlListInsert：设置、写入或发送数据；调用 FUN_000473ba、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，读写参数对象字段。
// 名称：xmlListInsert
// 地址：0x47588
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListInsert(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;

  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    iVar2 = FUN_000473ba();
    piVar3 = (int *)(*xmlMalloc)(0xc);
    if (piVar3 == (int *)0x0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar1,"Cannot initialize memory for new link");
      return 1;
    }
    piVar5 = *(int **)(iVar2 + 4);
    piVar3[2] = param_2;
    *piVar3 = *piVar5;
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar5 = (int)piVar3;
    piVar3[1] = (int)piVar5;
    uVar4 = 0;
  }
  return uVar4;
}
