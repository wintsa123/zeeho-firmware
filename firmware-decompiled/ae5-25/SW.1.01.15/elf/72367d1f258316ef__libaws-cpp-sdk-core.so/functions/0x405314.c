// 功能：读取 header 值类型字节并分派：0/1→bool、2→byte、3→int16、4→int32、5/8→int64、6/7→string/bytebuf、9→uuid（16 字节），未知类型报 0x1006，并设置对应长度与下一步状态。
// 名称：FUN_00405314
// 地址：0x405314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405314(int param_1,byte *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;

  bVar1 = *param_2;
  uVar2 = aws_checksums_crc32(param_2,1,*(undefined4 *)(param_1 + 0x14),
                              *(undefined4 *)(param_1 + 0x14),param_4,param_3);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *param_4 = *param_4 + 1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  *(uint *)(param_1 + 0xa0) = (uint)bVar1;
  switch(bVar1) {
  case 0:
    *(undefined2 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 1;
    (**(code **)(param_1 + 0xd0))
              (param_1,param_1 + 0xb8,param_1 + 0x20,*(undefined4 *)(param_1 + 0xdc));
    FUN_00405068(param_1,1);
    *(undefined4 *)(param_1 + 0xc4) = 0x405609;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    (**(code **)(param_1 + 0xd0))
              (param_1,param_1 + 0xb8,param_1 + 0x20,*(undefined4 *)(param_1 + 0xdc));
    FUN_00405068(param_1,1);
    *(undefined4 *)(param_1 + 0xc4) = 0x405609;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0xb4) = 1;
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0xb4) = 2;
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
    break;
  case 4:
    *(undefined2 *)(param_1 + 0xb4) = 4;
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
    break;
  case 5:
  case 8:
    *(undefined2 *)(param_1 + 0xb4) = 8;
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
    break;
  case 6:
  case 7:
    *(undefined4 *)(param_1 + 0xc4) = 0x40525d;
    break;
  case 9:
    *(undefined2 *)(param_1 + 0xb4) = 0x10;
    *(undefined4 *)(param_1 + 0xc4) = 0x4050ad;
    break;
  default:
    uVar2 = FUN_00402330(0x1006);
    return uVar2;
  }
  return 0;
}
