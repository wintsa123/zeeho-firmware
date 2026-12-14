// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0003c202，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c49c
// 地址：0x3c49c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c49c(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, param_2 != puVar2) {
      uVar1 = *puVar2;
      if (uVar1 < *param_1) {
        if (param_1 != puVar2) {
          memmove(param_1 + 1,param_1,(int)puVar2 - (int)param_1);
        }
        *param_1 = uVar1;
      }
      else {
        FUN_0003c202();
      }
    }
  }
  return;
}
