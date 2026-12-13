// 功能：功能未能确认；可见对 aws_logger_get、aws_byte_buf_write 的调用。
// 名称：FUN_004743d8
// 地址：0x4743d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004743d8(undefined4 param_1,byte param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_1c;
  undefined1 local_1b;
  int *local_18;
  int *local_14;

  if (((param_2 & 0x1f) == 0x1f) || (0x7f < param_3)) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x40e), 1 < uVar2)) {
      (**(code **)*local_18)
                (local_18,2,0x40e,"Unable to encode ASN.1 (DER) header 0x%02x %zu",param_2,param_3);
    }
    uVar3 = FUN_004710b0(0x494);
  }
  else {
    local_1b = (undefined1)param_3;
    local_1c = param_2;
    cVar1 = aws_byte_buf_write(param_1,&local_1c,2);
    if (cVar1 == '\x01') {
      uVar3 = 0;
    }
    else {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x40e), 1 < uVar2)) {
        (**(code **)*local_14)
                  (local_14,2,0x40e,"Insufficient buffer to encode ASN.1 (DER) header 0x%02x %zu",
                   param_2,param_3);
      }
      uVar3 = FUN_004710b0(0x494);
    }
  }
  return uVar3;
}
