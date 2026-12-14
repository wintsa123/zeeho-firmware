// 功能：实现 FT_Get_Postscript_Name：查询、读取或获取所需数据；使用字符串 "postscript-font-name"，并访问全局量 LAB_00019422，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_Postscript_Name
// 地址：0x19410
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Postscript_Name(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  puVar1 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar1 == (undefined4 *)0xfffffffe) {
    return 0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar3 != (code *)0x0) {
      puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),"postscript-font-name");
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x1c) = puVar1;
        goto LAB_00019422;
      }
      iVar4 = *(int *)(param_1 + 0x80);
    }
    *(undefined4 *)(iVar4 + 0x1c) = 0xfffffffe;
  }
  else {
LAB_00019422:
    if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001942c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar1)(param_1);
      return uVar2;
    }
  }
  return 0;
}
