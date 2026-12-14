// 功能：实现 xmlBufDump：输出日志或调试信息；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufDump
// 地址：0x824c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

size_t xmlBufDump(FILE *param_1,undefined4 *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (((param_2 == (undefined4 *)0x0) || (param_2[8] != 0)) || ((void *)*param_2 == (void *)0x0)) {
    return 0;
  }
  uVar2 = param_2[2];
  bVar4 = uVar2 <= (uint)param_2[6];
  if (param_2[6] != uVar2) {
    bVar4 = 0x7ffffffe < uVar2;
  }
  uVar3 = param_2[1];
  if (!bVar4) {
    param_2[6] = uVar2;
  }
  uVar2 = param_2[5];
  bVar4 = uVar3 <= uVar2;
  if (uVar2 != uVar3) {
    bVar4 = 0x7ffffffe < uVar3;
  }
  if (!bVar4) {
    param_2[5] = uVar3;
    uVar2 = uVar3;
  }
  if (param_1 == (FILE *)0x0) {
    param_1 = stdout;
  }
  sVar1 = fwrite((void *)*param_2,1,uVar2,param_1);
  return sVar1;
}
