// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c0f0
// 地址：0x2c0f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0002c0f0(int param_1)

{
  char cVar1;
  uint uVar2;
  int __fd;
  undefined1 uVar3;

  if (param_1 == 0) {
    __fd = socket(10,2,0);
    if (__fd != -1) {
      close(__fd);
      return 1;
    }
    uVar2 = 0;
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 0x70) + 0xe0);
    if (cVar1 == '\0') {
      uVar2 = FUN_0002c0f0();
      if (uVar2 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0xe0) = uVar3;
      return uVar2;
    }
    uVar2 = (uint)(cVar1 == '\x02');
  }
  return uVar2;
}
