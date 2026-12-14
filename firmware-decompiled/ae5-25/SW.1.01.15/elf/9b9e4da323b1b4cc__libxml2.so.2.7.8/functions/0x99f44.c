// 功能：实现 xmlRelaxNGValidatePopElement：检查条件或比较数据并返回判断结果；调用 FUN_0009200a、xmlRegExecPushString、FUN_000955d8、xmlRegFreeExecCtxt，操作全局量 DAT_000befd6、LAB_00099f7a，根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGValidatePopElement
// 地址：0x99f44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGValidatePopElement(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x54) == 0)) || (param_3 == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_0009200a();
  iVar2 = xmlRegExecPushString(uVar1,0);
  if (iVar2 == 0) {
    FUN_000955d8(param_1,0x16,&DAT_000befd6,0,0,param_2,param_3);
  }
  else if (-1 < iVar2) {
    uVar3 = 1;
    goto LAB_00099f7a;
  }
  uVar3 = 0xffffffff;
LAB_00099f7a:
  xmlRegFreeExecCtxt(uVar1);
  return uVar3;
}
