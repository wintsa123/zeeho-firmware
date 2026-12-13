// 功能：功能未能确认；可见对 aws_byte_buf_append_dynamic、aws_logger_get 的调用。
// 名称：FUN_00408a3e
// 地址：0x408a3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00408a3e(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_3 + 4);
  if ((uint)(*(int *)(param_3 + 0x18) + *param_2) < 0x10000) {
    iVar4 = aws_byte_buf_append_dynamic(param_3 + 0x18,param_2);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar5 + 0xc) + 0x24))(*(undefined4 *)(param_3 + 0x10));
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 1 < uVar2))
      {
        (**(code **)*piVar1)
                  (piVar1,2,0x1804,"(id=%p) IMDS client query error appending response",iVar5);
      }
      uVar3 = 0xffffffff;
    }
  }
  else {
    (**(code **)(*(int *)(iVar5 + 0xc) + 0x24))(*(undefined4 *)(param_3 + 0x10));
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1804,
                 "(id=%p) IMDS client query response exceeded maximum allowed length",iVar5);
    }
    uVar3 = FUN_004071d0(0x181c);
  }
  return uVar3;
}
