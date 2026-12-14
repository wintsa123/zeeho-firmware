// 功能：实现 xmlListPushFront：设置、写入或发送数据；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，读写参数对象字段。
// 名称：xmlListPushFront
// 地址：0x47722
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListPushFront(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;

  uVar3 = 0;
  if (param_1 != (undefined4 *)0x0) {
    piVar6 = (int *)*param_1;
    piVar2 = (int *)(*xmlMalloc)(0xc);
    if (piVar2 == (int *)0x0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar1,"Cannot initialize memory for new link");
      return 0;
    }
    iVar4 = *piVar6;
    piVar2[2] = param_2;
    *piVar2 = iVar4;
    *(int **)(*piVar6 + 4) = piVar2;
    *piVar6 = (int)piVar2;
    piVar2[1] = (int)piVar6;
    uVar3 = 1;
  }
  return uVar3;
}
