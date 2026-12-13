// 功能：功能未能确认；可见循环处理逻辑。
// 名称：fuse_lock_owner_id
// 地址：0xc04e4e10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 fuse_lock_owner_id(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar1 = *(int *)(param_1 + 0x21c + (uVar2 & 3) * 4) + uVar2;
    uVar2 = uVar2 + 0x9e3779b9;
    param_2 = param_2 + (uVar1 ^ (uVar3 >> 5 ^ uVar3 << 4) + uVar3);
    uVar3 = uVar3 + (*(int *)(param_1 + 0x21c + ((uVar2 & 0x1fff) >> 0xb) * 4) + uVar2 ^
                    (param_2 >> 5 ^ param_2 * 0x10) + param_2);
  } while (uVar2 != 0xc6ef3720);
  return CONCAT44(uVar3,param_2);
}
