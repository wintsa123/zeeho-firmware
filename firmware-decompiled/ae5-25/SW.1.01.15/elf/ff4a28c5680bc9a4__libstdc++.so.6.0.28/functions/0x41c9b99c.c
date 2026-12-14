// 功能：实现 __cxa_end_catch：处理相关业务逻辑；调用 __cxa_get_globals_fast、_Unwind_DeleteException、std::terminate，操作全局量 LAB_41c96880，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_end_catch
// 地址：0x41c9b99c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_end_catch(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;

  puVar1 = (uint *)__cxa_get_globals_fast();
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    uVar3 = (uint)*(byte *)(uVar2 + 0x20);
    if (((((uVar3 != 0x47) || (uVar3 = (uint)*(byte *)(uVar2 + 0x21), uVar3 != 0x4e)) ||
         (uVar3 = (uint)*(byte *)(uVar2 + 0x22), uVar3 != 0x55)) ||
        ((uVar3 = (uint)*(byte *)(uVar2 + 0x23), uVar3 != 0x43 ||
         (uVar3 = (uint)*(byte *)(uVar2 + 0x24), uVar3 != 0x43)))) ||
       ((uVar3 = (uint)*(byte *)(uVar2 + 0x25), uVar3 != 0x2b ||
        ((uVar3 = (uint)*(byte *)(uVar2 + 0x26), uVar3 != 0x2b ||
         (uVar3 = (uint)*(byte *)(uVar2 + 0x27), 1 < uVar3)))))) {
      *puVar1 = 0;
LAB_41c96880:
      _Unwind_DeleteException(uVar2 + 0x20,uVar3,puVar1,in_r3);
      return;
    }
    iVar4 = *(int *)(uVar2 + 0x14);
    if (iVar4 < 0) {
      iVar5 = iVar4 + 1;
      if (iVar5 == 0) {
        *puVar1 = *(uint *)(uVar2 + 0x10);
      }
    }
    else {
      iVar5 = iVar4 + -1;
      if (iVar5 == 0) {
        uVar3 = *(uint *)(uVar2 + 0x10);
        *puVar1 = uVar3;
        goto LAB_41c96880;
      }
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    *(int *)(uVar2 + 0x14) = iVar5;
  }
  return;
}
