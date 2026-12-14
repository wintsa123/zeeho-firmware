// 功能：实现 qHash：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：qHash
// 地址：0x41595914
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QUuid const&, unsigned int) */

uint qHash(QUuid *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0xc);
  return *(uint *)param_1 ^ param_2 ^ (uint)*(ushort *)(param_1 + 4) ^
         (uint)*(ushort *)(param_1 + 6) << 0x10 ^
         (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18)
         ^ (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
           uVar1 >> 0x18);
}
