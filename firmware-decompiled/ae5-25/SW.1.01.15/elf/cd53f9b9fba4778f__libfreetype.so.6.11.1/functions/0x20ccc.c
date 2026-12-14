// 功能：实现 FT_Has_PS_Glyph_Names：检查条件或比较数据并返回判断结果；使用字符串 "postscript-info"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Has_PS_Glyph_Names
// 地址：0x20ccc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Has_PS_Glyph_Names(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 == 0) {
    return 0;
  }
  pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (((pcVar3 == (code *)0x0) ||
      (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"postscript-info"), iVar1 == 0)) ||
     (*(code **)(iVar1 + 8) == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00020cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 8))(param_1);
  return uVar2;
}
