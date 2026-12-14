// 功能：实现 avio_seek_time：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x54 处的函数指针间接调用。
// 名称：avio_seek_time
// 地址：0x2f4fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong avio_seek_time(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if (*(code **)(param_1 + 0x54) == (code *)0x0) {
    lVar2 = -0x26;
  }
  else {
    lVar2 = (**(code **)(param_1 + 0x54))(uVar1);
    if (-1 < lVar2) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      lVar3 = (**(code **)(param_1 + 0x20))(uVar1,*(code **)(param_1 + 0x20),0,0,1);
      if (lVar3 < 0) {
        if (lVar3 != -0x26) {
          return lVar3;
        }
      }
      else {
        *(longlong *)(param_1 + 0x28) = lVar3;
      }
    }
  }
  return lVar2;
}
