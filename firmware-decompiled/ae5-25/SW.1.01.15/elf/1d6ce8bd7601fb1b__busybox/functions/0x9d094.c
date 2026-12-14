// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009f522、FUN_0009c450，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009d094
// 地址：0x9d094
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009d094(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 != -1) {
    if ((int)param_2[0x13] < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0009c3ae(param_2);
    }
    if (param_2[1] == 0) {
      FUN_0009f522(param_2);
    }
    uVar2 = param_2[1];
    if ((uVar2 != 0) && (param_2[0xb] - 8 < uVar2)) {
      param_2[1] = uVar2 - 1;
      *(char *)(uVar2 - 1) = (char)param_1;
      *param_2 = *param_2 & 0xffffffef;
      if (iVar1 == 0) {
        return param_1;
      }
      FUN_0009c450(param_2);
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_0009c450(param_2);
    }
  }
  return -1;
}
