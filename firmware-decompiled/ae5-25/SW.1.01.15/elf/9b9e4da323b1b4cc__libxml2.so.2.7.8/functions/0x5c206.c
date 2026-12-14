// 功能：实现 xmlXPathPopExternal：处理相关业务逻辑；调用 valuePop、FUN_0005c024、xmlXPathErr，操作全局量 LAB_0005c21c，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathPopExternal
// 地址：0x5c206
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathPopExternal(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = param_4;
  if (param_1 != 0) {
    uVar1 = 0;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 0x10);
      if (iVar2 == 8) {
        iVar2 = valuePop();
        uVar1 = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
        return uVar1;
      }
      xmlXPathErr(param_1,0xb,param_3,iVar2,param_4);
      uVar1 = 0xb;
      goto LAB_0005c21c;
    }
  }
  xmlXPathErr(param_1,10,param_3,uVar1,param_4);
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 10;
LAB_0005c21c:
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 0;
}
