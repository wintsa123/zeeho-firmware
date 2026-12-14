// 功能：实现 FileWrite：构造异常对象并抛出异常；调用 ECSDK_MARKUP::FilePos::FileWrite、x_EndianSwapRequired、fwrite、__cxa_throw_bad_array_new_length、operator_new__，使用字符串 "endian_swap"，根据条件分支处理，读写参数对象字段。
// 名称：FileWrite
// 地址：0x1912c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileWrite(void*, void const*) */

bool __thiscall ECSDK_MARKUP::FilePos::FileWrite(FilePos *this,void *param_1,void *param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  ushort *puVar4;

  if (param_2 == (void *)0x0) {
    param_2 = param_1;
  }
  *(int *)(this + 8) = *(int *)(this + 0x18) * *(int *)(this + 0x1c);
  iVar1 = x_EndianSwapRequired(*(int *)(this + 4));
  if (iVar1 == 0) {
    sVar2 = fwrite(param_2,*(size_t *)(this + 8),1,*(FILE **)this);
  }
  else {
    uVar3 = *(uint *)(this + 0x1c);
    puVar4 = (ushort *)0x0;
    if (param_1 == (void *)0x0) {
      if (0x3ffffffc < uVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      param_1 = operator_new__(uVar3 << 1);
      uVar3 = *(uint *)(this + 0x1c);
      memcpy(param_1,param_2,uVar3 << 1);
      param_2 = param_1;
      puVar4 = param_1;
    }
    x_EndianSwapUTF16(param_1,uVar3);
    x_AddResult(this + 0x20,"endian_swap",0,0,0xffffffff,0xffffffff);
    sVar2 = fwrite(param_2,*(size_t *)(this + 8),1,*(FILE **)this);
    if (puVar4 != (ushort *)0x0) {
      operator_delete__(puVar4);
    }
  }
  if (sVar2 == 1) {
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(this + 8);
    x_AddResult(this + 0x20,"write",*(undefined4 *)(this + 0x38),0x18,*(undefined4 *)(this + 0x1c),
                0xffffffff);
    return true;
  }
  FileErrorAddResult(this);
  return sVar2 == 1;
}
