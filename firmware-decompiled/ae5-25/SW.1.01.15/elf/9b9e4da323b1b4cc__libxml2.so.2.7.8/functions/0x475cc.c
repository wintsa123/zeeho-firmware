// 功能：实现 xmlListAppend：设置、写入或发送数据；调用 FUN_000473e4、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，读写参数对象字段。
// 名称：xmlListAppend
// 地址：0x475cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListAppend(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;

  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    piVar2 = (int *)FUN_000473e4();
    piVar3 = (int *)(*xmlMalloc)(0xc);
    if (piVar3 == (int *)0x0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar1,"Cannot initialize memory for new link");
      return 1;
    }
    iVar5 = *piVar2;
    piVar3[2] = param_2;
    *piVar3 = iVar5;
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
    uVar4 = 0;
  }
  return uVar4;
}
