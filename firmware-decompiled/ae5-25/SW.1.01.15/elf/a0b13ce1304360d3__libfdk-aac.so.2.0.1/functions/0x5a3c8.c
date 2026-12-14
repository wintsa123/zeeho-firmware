// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a360，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a3c8
// 地址：0x5a3c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a3c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)((int)param_2 + 0x1f) == '\x01') {
    if (*(char *)((int)param_2 + 0x21) == '\0') {
      iVar1 = 0;
      uVar2 = 0;
    }
    else {
      if (*(char *)((int)param_2 + 0x22) == '\0') {
        iVar1 = 0;
      }
      else {
        if (*param_2 != 0) {
          return 0x401;
        }
        iVar1 = FUN_0005a360();
        param_2[3] = iVar1;
      }
      uVar2 = 0;
    }
  }
  else {
    iVar1 = 0;
    uVar2 = 0x401;
  }
  if ((param_2[6] == 0) || (iVar1 <= param_2[6] * 8)) {
    return uVar2;
  }
  return 0x401;
}
