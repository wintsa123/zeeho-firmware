// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_0007bdf8，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_0007c3d2，根据条件分支处理。
// 名称：FUN_0007c3bc
// 地址：0x7c3bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c3bc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;

  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0x70),param_4,param_3,param_4,param_1,param_2,
                      param_3,param_4);
  if ((iVar1 == 0) && (iVar1 = xmlStrEqual("http://www.w3.org/2001/XMLSchema",param_4), iVar1 == 0))
  {
    for (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x18); piVar3 != (int *)0x0;
        piVar3 = (int *)*piVar3) {
      if (((uint)piVar3[1] < 2) && (iVar1 = xmlStrEqual(param_4,piVar3[2]), iVar1 != 0))
      goto LAB_0007c3d2;
    }
    if (param_3 == 0) {
      param_3 = param_2;
    }
    if (param_4 == 0) {
      pcVar4 =
      "References from this schema to components in no namespace are not allowed, since not indicated by an import statement"
      ;
    }
    else {
      pcVar4 =
      "References from this schema to components in the namespace \'%s\' are not allowed, since not indicated by an import statement"
      ;
    }
    FUN_0007bdf8(param_1,0xbbc,param_3,0,pcVar4,param_4,0);
    uVar2 = 0xbbc;
  }
  else {
LAB_0007c3d2:
    uVar2 = 0;
  }
  return uVar2;
}
