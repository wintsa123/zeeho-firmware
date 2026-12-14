// 功能：实现 FT_Get_PS_Font_Private：查询、读取或获取所需数据；使用字符串 "postscript-info"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_PS_Font_Private
// 地址：0x20cfc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_PS_Font_Private(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 == 0) {
    return 6;
  }
  pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (((pcVar3 == (code *)0x0) ||
      (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),"postscript-info"), iVar1 == 0)) ||
     (*(code **)(iVar1 + 0xc) == (code *)0x0)) {
    return 6;
  }
                    /* WARNING: Could not recover jumptable at 0x00020d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 0xc))(param_1,param_2);
  return uVar2;
}
