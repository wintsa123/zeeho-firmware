// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_toupper4，读写参数对象字段。
// 名称：FUN_0027dfec
// 地址：0x27dfec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027dfec(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar4 = *(undefined4 *)(param_2 + 0x80);
  uVar5 = *(undefined4 *)(param_2 + 0x84);
  uVar2 = *(undefined4 *)(param_2 + 0x2a4);
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x58);
  *(int *)(param_1 + 0x254) = param_2;
  *(undefined4 *)(param_1 + 600) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x280) = uVar1;
  *(undefined4 *)(param_1 + 0x2a4) = uVar2;
  *(undefined4 *)(param_1 + 0x28c) = uVar3;
  *(undefined4 *)(param_1 + 0x290) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x25c) = uVar5;
  uVar1 = avpriv_toupper4(uVar1);
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x2a8) = uVar1;
  uVar1 = avpriv_toupper4(uVar2);
  *(undefined4 *)(param_1 + 0x2ac) = uVar1;
  return;
}
