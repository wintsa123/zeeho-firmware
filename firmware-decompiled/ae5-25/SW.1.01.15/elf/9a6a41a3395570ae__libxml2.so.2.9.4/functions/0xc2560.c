// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCtxtCompile、FUN_000c2514、__xmlSimpleError，使用字符串 "Failed to compile test expression %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c2560
// 地址：0xc2560
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000c2560(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == 0 || param_3 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)0x0;
  if (param_4 != 0 && param_5 != 0) {
    iVar1 = xmlXPathCtxtCompile(*(undefined4 *)(param_1 + 0x24),param_5);
    if (iVar1 == 0) {
      FUN_000c2514(param_1,param_4,0x6df,"Failed to compile test expression %s",param_5,0);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        __xmlSimpleError(0x10,2,param_4,0,"allocating schema test");
      }
      else {
        puVar3 = *(undefined4 **)(param_3 + 0x10);
        puVar2[1] = param_2;
        puVar2[2] = param_4;
        puVar2[3] = param_5;
        puVar2[4] = iVar1;
        *puVar2 = 0;
        puVar2[5] = param_6;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_3 + 0x10) = puVar2;
          return puVar2;
        }
        do {
          puVar4 = puVar3;
          puVar3 = (undefined4 *)*puVar4;
        } while (puVar3 != (undefined4 *)0x0);
        *puVar4 = puVar2;
      }
    }
  }
  return puVar2;
}
