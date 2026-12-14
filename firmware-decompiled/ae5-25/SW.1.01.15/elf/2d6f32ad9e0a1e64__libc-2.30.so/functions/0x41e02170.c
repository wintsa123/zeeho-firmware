// 功能：实现 posix_fallocate：处理相关业务逻辑；调用 FUN_41d88d10、fcntl、__fxstat64、SBORROW4、ftruncate，操作全局量 LAB_41e0225c、DAT_41e45c00，根据条件分支处理，包含循环遍历。
// 名称：posix_fallocate
// 地址：0x41e02170
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_fallocate(int __fd,__off_t __offset,__off_t __len)

{
  int iVar1;
  ssize_t sVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar6;
  statfs64 local_e8;
  stat64 sStack_90;

  iVar3 = __offset >> 0x1f;
  uVar6 = FUN_41d88d10(__fd,0,__offset,iVar3);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint)uVar6;
  if (0xfffff000 < uVar5) {
    if (uVar5 == 0xffffffa1) {
      if ((__len | __offset) < 0) {
        iVar4 = 0x16;
      }
      else if (__len + __offset < 0) {
        iVar4 = 0x1b;
      }
      else {
        iVar4 = fcntl(__fd,3);
        if (((iVar4 < 0) || (iVar4 << 0x15 < 0)) ||
           (iVar4 = __fxstat64(3,__fd,&sStack_90), iVar4 != 0)) {
          iVar4 = 9;
        }
        else if ((sStack_90.st_mode & 0xf000) == 0x1000) {
          iVar4 = 0x1d;
        }
        else if ((sStack_90.st_mode & 0xf000) == 0x8000) {
          iVar4 = 0;
          if (__len == 0) {
            if (((int)((sStack_90.st_size._4_4_ - iVar3) -
                      (uint)((uint)sStack_90.st_size < (uint)__offset)) < 0 !=
                 (SBORROW4(sStack_90.st_size._4_4_,iVar3) !=
                 SBORROW4(sStack_90.st_size._4_4_ - iVar3,
                          (uint)((uint)sStack_90.st_size < (uint)__offset)))) &&
               (iVar3 = ftruncate(__fd,__offset), iVar3 != 0)) {
              iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar4 = *(int *)((undefined *)0x8 + iVar4);
            }
          }
          else {
            iVar3 = fstatfs64(__fd,&local_e8);
            if (iVar3 == 0) {
              if (local_e8.f_bsize == 0) {
                iVar3 = 0x200;
              }
              else {
                iVar3 = local_e8.f_bsize;
                if (0xfff < local_e8.f_bsize) {
                  iVar3 = 0x1000;
                }
              }
              FUN_41e2f064(__len + -1,iVar3);
              uVar5 = __offset + extraout_r1;
              do {
                iVar1 = (int)uVar5 >> 0x1f;
                __len = __len - iVar3;
                if ((int)((iVar1 - sStack_90.st_size._4_4_) -
                         (uint)(uVar5 < (uint)sStack_90.st_size)) < 0 ==
                    (SBORROW4(iVar1,sStack_90.st_size._4_4_) !=
                    SBORROW4(iVar1 - sStack_90.st_size._4_4_,(uint)(uVar5 < (uint)sStack_90.st_size)
                            ))) {
LAB_41e0225c:
                  sVar2 = pwrite(__fd,&DAT_41e45c00,1,uVar5);
                  if (sVar2 != 1) {
                    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    return *(int *)((undefined *)0x8 + iVar4);
                  }
                }
                else {
                  sVar2 = pread(__fd,&local_e8,1,uVar5);
                  if (sVar2 < 0) {
                    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    return *(int *)((undefined *)0x8 + iVar4);
                  }
                  if ((sVar2 != 1) || ((char)local_e8.f_type == '\0')) goto LAB_41e0225c;
                }
                uVar5 = uVar5 + iVar3;
              } while (0 < __len);
            }
            else {
              iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar4 = *(int *)((undefined *)0x8 + iVar4);
            }
          }
        }
        else {
          iVar4 = 0x13;
        }
      }
    }
    else {
      iVar4 = -uVar5;
    }
  }
  return iVar4;
}
