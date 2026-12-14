// 功能：实现 update：设置、写入或发送数据；调用 MD5::update、CARRY4、memcpy、transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：update
// 地址：0x1946bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::update(unsigned char const*, unsigned int) */

void __thiscall MD5::update(MD5 *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  MD5 *__dest;
  uint uVar4;

  uVar2 = *(uint *)(this + 0x10);
  uVar4 = (uVar2 & 0x1ff) >> 3;
  this[0x68] = (MD5)0x0;
  *(uint *)(this + 0x10) = uVar2 + param_2 * 8;
  iVar3 = *(int *)(this + 0x14);
  if (CARRY4(uVar2,param_2 * 8)) {
    iVar3 = iVar3 + 1;
  }
  uVar2 = 0x40 - uVar4;
  *(uint *)(this + 0x14) = iVar3 + (param_2 >> 0x1d);
  if (param_2 < uVar2) {
    __dest = this + uVar4 + 0x18;
  }
  else {
    __dest = this + 0x18;
    memcpy(this + uVar4 + 0x18,param_1,uVar2);
    transform(this,(uchar *)__dest);
    uVar4 = -uVar4;
    while (uVar1 = uVar2, uVar4 + 0x7f < param_2) {
      transform(this,param_1 + uVar1);
      uVar2 = uVar1 + 0x40;
      uVar4 = uVar1;
    }
    param_1 = param_1 + uVar1;
    param_2 = param_2 - uVar1;
  }
  memcpy(__dest,param_1,param_2);
  return;
}
