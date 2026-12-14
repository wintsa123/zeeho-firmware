// 功能：实现 xsputn：处理相关业务逻辑；调用 std::filebuf::xsputn、__throw_bad_cast、xsputn_2、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsputn
// 地址：0x26ac2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::xsputn(char const*, int) */

int __thiscall std::filebuf::xsputn(filebuf *this,char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  size_t __n;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r7;

  uVar7 = *(uint *)(this + 0x40);
  if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  bVar1 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  uVar4 = extraout_r3;
  if (((bVar1 & (uVar7 & 0x11) != 0) != 0) && (uVar4 = (uint)(byte)this[0x65], uVar4 == 0)) {
    uVar4 = *(int *)(this + 0x18) - *(int *)(this + 0x14);
    if ((this[0x66] == (filebuf)0x0) && (1 < *(uint *)(this + 0x60))) {
      uVar4 = *(uint *)(this + 0x60) - 1;
    }
    if (0x3ff < (int)uVar4) {
      uVar4 = 0x400;
    }
    if ((int)uVar4 <= param_2) {
      iVar8 = *(int *)(this + 0x14) - (int)*(char **)(this + 0x10);
      iVar2 = __basic_file<char>::xsputn_2
                        ((__basic_file<char> *)(this + 0x38),*(char **)(this + 0x10),iVar8,param_1,
                         param_2);
      if (param_2 + iVar8 == iVar2) {
        iVar5 = *(int *)(this + 0x5c);
        *(int *)(this + 4) = iVar5;
        *(int *)(this + 8) = iVar5;
        *(int *)(this + 0xc) = iVar5;
        if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
           (1 < *(uint *)(this + 0x60))) {
          *(int *)(this + 0x14) = iVar5;
          *(int *)(this + 0x10) = iVar5;
          *(uint *)(this + 0x18) = (*(uint *)(this + 0x60) - 1) + iVar5;
        }
        else {
          *(undefined4 *)(this + 0x10) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
        }
        this[0x66] = (filebuf)0x1;
      }
      if (iVar8 < iVar2) {
        iVar2 = iVar2 - iVar8;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  if (param_2 < 1) {
    return 0;
  }
  iVar2 = 0;
  while( true ) {
    sVar6 = *(int *)(this + 0x18) - (int)*(void **)(this + 0x14);
    if (sVar6 != 0) {
      __n = param_2 - iVar2;
      if ((int)sVar6 <= param_2 - iVar2) {
        __n = sVar6;
      }
      iVar2 = iVar2 + __n;
      memcpy(*(void **)(this + 0x14),param_1,__n);
      *(size_t *)(this + 0x14) = *(int *)(this + 0x14) + __n;
      if (param_2 <= iVar2) {
        return iVar2;
      }
      param_1 = param_1 + __n;
    }
    pcVar3 = *(code **)(*(int *)this + 0x34);
    if (pcVar3 == streambuf::overflow) {
      return iVar2;
    }
    iVar8 = (*pcVar3)(this,*param_1,pcVar3,streambuf::overflow,uVar4,unaff_r4,unaff_r5,unaff_r6,
                      unaff_r7);
    param_1 = param_1 + 1;
    if (iVar8 == -1) break;
    iVar2 = iVar2 + 1;
    if (param_2 <= iVar2) {
      return iVar2;
    }
  }
  return iVar2;
}
