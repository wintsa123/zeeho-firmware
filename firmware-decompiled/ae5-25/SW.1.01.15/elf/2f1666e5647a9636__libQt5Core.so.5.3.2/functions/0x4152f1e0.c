// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f194，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4152f1e0
// 地址：0x4152f1e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4152f1e0(int *param_1)

{
  undefined4 *puVar1;

  if (*param_1 == 0) {
    puVar1 = (undefined4 *)param_1[4];
    if ((puVar1 != (undefined4 *)0x0) && (puVar1[2] == param_1[0xc])) {
      return puVar1;
    }
    puVar1 = (undefined4 *)FUN_4152f194(param_1,0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[2] = param_1[0xc];
      if ((undefined4 *)param_1[4] == (undefined4 *)0x0) {
        param_1[1] = (int)puVar1;
      }
      else {
        *(undefined4 *)param_1[4] = puVar1;
      }
      param_1[4] = (int)puVar1;
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}
