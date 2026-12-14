// 功能：实现 xmlBufferEmpty：检查条件或比较数据并返回判断结果；操作全局量 DAT_000befd6，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferEmpty
// 地址：0x45028
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlBufferEmpty(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if ((param_1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined1 *)*param_1, puVar2 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    if (param_1[3] == 2) {
      *param_1 = &DAT_000befd6;
    }
    else if ((param_1[3] == 3) && (puVar1 = (undefined1 *)param_1[4], puVar1 != (undefined1 *)0x0))
    {
      *param_1 = puVar1;
      param_1[2] = puVar2 + (param_1[2] - (int)puVar1);
      *puVar1 = 0;
    }
    else {
      *puVar2 = 0;
    }
  }
  return;
}
