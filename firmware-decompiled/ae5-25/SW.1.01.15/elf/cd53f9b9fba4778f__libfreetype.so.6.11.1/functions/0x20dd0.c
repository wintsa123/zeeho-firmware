// 功能：实现 FT_Get_X11_Font_Format：转换、编码或序列化数据；使用字符串 "xf86-driver-name"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_X11_Font_Format
// 地址：0x20dd0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_X11_Font_Format(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00020dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(*(int **)(param_1 + 0x60),"xf86-driver-name");
      return uVar1;
    }
  }
  return 0;
}
