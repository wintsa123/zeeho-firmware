// 功能：实现 xmlBufFromBuffer：处理相关业务逻辑；调用 __xmlSimpleError，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。
// 名称：xmlBufFromBuffer
// 地址：0x82da0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlBufFromBuffer(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
    if (puVar1 == (undefined4 *)0x0) {
      __xmlSimpleError(0x1d,2,0,0,"creating buffer");
    }
    else {
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      uVar2 = *param_1;
      puVar1[5] = uVar3;
      puVar1[1] = uVar3;
      uVar3 = param_1[4];
      puVar1[6] = uVar4;
      puVar1[2] = uVar4;
      puVar1[7] = param_1;
      puVar1[3] = uVar5;
      *puVar1 = uVar2;
      puVar1[4] = uVar3;
      puVar1[8] = 0;
    }
  }
  return puVar1;
}
