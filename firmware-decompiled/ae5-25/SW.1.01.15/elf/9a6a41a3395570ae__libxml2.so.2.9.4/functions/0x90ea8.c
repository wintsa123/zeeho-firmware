// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090ce4，使用字符串 "The union type definition is circular"，并访问全局量 LAB_00090ef8，根据条件分支处理。
// 名称：FUN_00090ea8
// 地址：0x90ea8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00090ea8(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_3 != (int *)0x0) {
    do {
      for (piVar3 = (int *)param_3[1]; (piVar3 != (int *)0x0 && (iVar2 = *piVar3, iVar2 != 1));
          piVar3 = (int *)piVar3[0x10]) {
        if (param_2 == piVar3) {
          FUN_00090ce4(param_1,0xbbb,param_2,0,"The union type definition is circular",0,0,0);
          return 0xbbb;
        }
        if ((piVar3[0xc] & 0x10080U) == 0x80) {
          piVar3[0xc] = piVar3[0xc] | 0x10000;
          piVar1 = piVar3;
          while (iVar2 == 4) {
            iVar2 = piVar1[0x17];
            if (iVar2 != 0) goto LAB_00090ef8;
            piVar1 = (int *)piVar1[0x10];
            iVar2 = 0;
            if (piVar1 == (int *)0x0) goto LAB_00090ef8;
            iVar2 = *piVar1;
          }
          iVar2 = 0;
LAB_00090ef8:
          iVar2 = FUN_00090ea8(param_1,param_2,iVar2);
          piVar3[0xc] = piVar3[0xc] ^ 0x10000;
          if (iVar2 != 0) {
            return iVar2;
          }
        }
      }
      param_3 = (int *)*param_3;
    } while (param_3 != (int *)0x0);
  }
  return 0;
}
