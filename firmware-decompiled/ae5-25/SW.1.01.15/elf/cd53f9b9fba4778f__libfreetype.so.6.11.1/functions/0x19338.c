// 功能：实现 FT_Get_Name_Index：查询、读取或获取所需数据；使用字符串 "glyph-dict"，并访问全局量 LAB_00019352，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_Name_Index
// 地址：0x19338
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Name_Index(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x16) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  iVar1 = *(int *)(iVar4 + 0x24);
  if (iVar1 == -2) {
    return 0;
  }
  if (iVar1 == 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar3 != (code *)0x0) {
      iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"glyph-dict");
      if (iVar1 != 0) {
        *(int *)(*(int *)(param_1 + 0x80) + 0x24) = iVar1;
        goto LAB_00019352;
      }
      iVar4 = *(int *)(param_1 + 0x80);
    }
    *(undefined4 *)(iVar4 + 0x24) = 0xfffffffe;
  }
  else {
LAB_00019352:
    if (*(code **)(iVar1 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001935e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}
