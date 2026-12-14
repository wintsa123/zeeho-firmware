// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x64c、0x99a、0x34e，返回处理结果。
// 名称：FUN_00052004
// 地址：0x52004
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00052004(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;

  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 != '\0') {
    if (param_2 == *(byte *)(param_1 + 0x64c)) {
      if (cVar1 == '\x01') {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)(*(byte *)(param_1 + 0x99a) == param_2);
      }
      return uVar2 * 0x34e + param_1 + 0x64c;
    }
    if ((cVar1 != '\x01') && (param_2 == *(byte *)(param_1 + 0x99a))) {
      return param_1 + 0x99a;
    }
  }
  return 0;
}
