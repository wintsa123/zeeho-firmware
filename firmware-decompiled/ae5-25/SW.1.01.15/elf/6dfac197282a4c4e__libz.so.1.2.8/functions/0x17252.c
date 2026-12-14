// 功能：实现 gztell64：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gztell64
// 地址：0x17252
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined8 gztell64(int param_1)

{
  undefined8 uVar1;

  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 0x10) != 0x1c4f && (*(int *)(param_1 + 0x10) != 0x79b1)))) {
    return 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x50);
  }
  return CONCAT44((int)((ulonglong)uVar1 >> 0x20) + *(int *)(param_1 + 0xc) +
                  (uint)CARRY4((uint)uVar1,*(uint *)(param_1 + 8)),
                  (uint)uVar1 + *(uint *)(param_1 + 8));
}
