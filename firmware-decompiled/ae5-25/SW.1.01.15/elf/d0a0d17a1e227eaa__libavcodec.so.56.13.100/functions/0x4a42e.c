// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0043f8b8、DAT_0043f5b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004a42e
// 地址：0x4a42e
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0004a42e(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = param_1[2];
  uVar3 = *(uint *)(*param_1 + (uVar2 >> 3));
  uVar5 = param_1[4];
  uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) << (uVar2 & 7);
  if ((uVar3 & 0xaa800000) == 0) {
    uVar1 = 1;
    while( true ) {
      uVar3 = uVar3 >> 0x18;
      uVar4 = (uint)(byte)(&DAT_0043f8b8)[uVar3];
      if (uVar4 < 9) {
        uVar2 = uVar2 + uVar4;
      }
      else {
        uVar2 = uVar2 + 8;
      }
      if (uVar5 <= uVar2) {
        uVar2 = uVar5;
      }
      if (uVar4 != 9) break;
      uVar4 = *(uint *)(*param_1 + (uVar2 >> 3));
      uVar1 = (uint)(byte)(&DAT_0043f5b8)[uVar3] | uVar1 << 4;
      uVar3 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar2 & 7);
      if ((0x7ffffff < uVar1) || (uVar5 <= uVar2)) goto LAB_0004a4c0;
    }
    uVar1 = uVar1 << ((int)(uVar4 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar3];
LAB_0004a4c0:
    uVar1 = uVar1 - 1;
    param_1[2] = uVar2;
  }
  else {
    if (uVar5 < uVar2 + (byte)(&DAT_0043f8b8)[uVar3 >> 0x18]) {
      param_1[2] = uVar5;
    }
    else {
      param_1[2] = uVar2 + (byte)(&DAT_0043f8b8)[uVar3 >> 0x18];
    }
    uVar1 = (uint)(byte)(&DAT_0043f7b8)[uVar3 >> 0x18];
  }
  return uVar1;
}
