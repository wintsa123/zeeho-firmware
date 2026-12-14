// 功能：记录字节块处理的 64 位长度变化：保存 param_2 的原 64 位长度，调用 FUN_004febe4 执行处理，成功后把新旧长度差写入 param_3 的两个 32 位字段，失败返回 -1。
// 名称：FUN_004feda8
// 地址：0x4feda8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004feda8(undefined4 param_1,uint *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar2 = FUN_004febe4(param_1,param_2);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    *param_3 = uVar3 - uVar5;
    param_3[1] = (uVar4 - uVar6) - (uint)(uVar3 < uVar5);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
