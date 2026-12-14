// 功能：实现 FT_Get_WinFNT_Header：查询、读取或获取所需数据；使用字符串 "winfonts"，并访问全局量 LAB_00020d90，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_WinFNT_Header
// 地址：0x20d7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_WinFNT_Header(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  if (param_1 == 0) {
    return 6;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  puVar1 = *(undefined4 **)(iVar4 + 0x2c);
  if (puVar1 != (undefined4 *)0xfffffffe) {
    if (puVar1 != (undefined4 *)0x0) {
LAB_00020d90:
                    /* WARNING: Could not recover jumptable at 0x00020d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar1)(param_1,param_2);
      return uVar2;
    }
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (pcVar3 != (code *)0x0) {
      puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),"winfonts");
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x2c) = puVar1;
        goto LAB_00020d90;
      }
      iVar4 = *(int *)(param_1 + 0x80);
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0xfffffffe;
  }
  return 6;
}
