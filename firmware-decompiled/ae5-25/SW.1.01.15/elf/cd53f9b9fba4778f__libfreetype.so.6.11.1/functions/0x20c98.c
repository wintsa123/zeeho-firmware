// 功能：实现 FT_Get_PS_Font_Info：查询、读取或获取所需数据；使用字符串 "postscript-info"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_PS_Font_Info
// 地址：0x20c98
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_PS_Font_Info(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 == 0) {
    return 6;
  }
  pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  if (((pcVar3 == (code *)0x0) ||
      (puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),"postscript-info"),
      puVar1 == (undefined4 *)0x0)) || ((code *)*puVar1 == (code *)0x0)) {
    return 6;
  }
                    /* WARNING: Could not recover jumptable at 0x00020cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)*puVar1)(param_1,param_2);
  return uVar2;
}
