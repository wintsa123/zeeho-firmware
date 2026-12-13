// 功能：功能未能确认；可见对 aws_checksums_crc32、builtin_strncpy 的调用。
// 名称：FUN_00405838
// 地址：0x405838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405838(int param_1)

{
  undefined4 uVar1;
  char local_58 [72];

  uVar1 = FUN_00402cfa(param_1 + 8);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  uVar1 = FUN_00402cfa(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc0) = uVar1;
  uVar1 = FUN_00402cfa(param_1 + 4);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = aws_checksums_crc32(param_1 + 4,8,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0xc0)) {
    if ((*(uint *)(param_1 + 0xbc) < 0x20001) && (*(uint *)(param_1 + 0xb8) < 0x1000001)) {
      (**(code **)(param_1 + 0xcc))(param_1,param_1 + 0xb8,*(undefined4 *)(param_1 + 0xdc));
      uVar1 = aws_checksums_crc32(param_1 + 0xc,4,*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = uVar1;
      memset((void *)(param_1 + 4),0,0xc);
      if (*(int *)(param_1 + 0xbc) == 0) {
        uVar1 = 0x405765;
      }
      else {
        uVar1 = 0x405609;
      }
      *(undefined4 *)(param_1 + 0xc4) = uVar1;
      uVar1 = 0;
    }
    else {
      FUN_00402330(0x1002);
      builtin_strncpy(local_58,"Maximum message field size exceeded",0x24);
      (**(code **)(param_1 + 0xd8))
                (param_1,param_1 + 0xb8,0x1002,local_58,*(undefined4 *)(param_1 + 0xdc));
      uVar1 = 0xffffffff;
    }
  }
  else {
    snprintf(local_58,0x46,"CRC Mismatch. prelude_crc was 0x08%X, but computed 0x08%X",
             *(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0x14));
    FUN_00402330(0x1003);
    (**(code **)(param_1 + 0xd8))
              (param_1,param_1 + 0xb8,0x1003,local_58,*(undefined4 *)(param_1 + 0xdc));
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
