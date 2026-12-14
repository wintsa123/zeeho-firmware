// 功能：实现 _M_push_back_aux<std::__cxx11::string_const&>：设置、写入或发送数据；调用 _M_push_back_aux<std::__cxx11::string const&>、memmove、__throw_bad_alloc、operator_new、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：_M_push_back_aux<std::__cxx11::string_const&>
// 地址：0x1858b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::deque<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_push_back_aux<std::__cxx11::string const&>(std::__cxx11::string const&) */

void std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_push_back_aux<std::__cxx11::string_const&>(string *param_1)

{
  void *pvVar1;
  int *in_r1;
  int *__src;
  void *__src_00;
  uint uVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  int iVar5;
  int *__dest;

  piVar4 = *(int **)(param_1 + 0x24);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 - ((int)piVar4 - *(int *)param_1 >> 2) < 2) {
    __src = *(int **)(param_1 + 0x14);
    iVar3 = (int)piVar4 - (int)__src >> 2;
    iVar5 = iVar3 + 2;
    if ((uint)(iVar5 * 2) < uVar2) {
      piVar4 = piVar4 + 1;
      __n = (int)piVar4 - (int)__src;
      __dest = (int *)(*(int *)param_1 + (uVar2 - iVar5 >> 1) * 4);
      if (__dest < __src) {
        if (__src != piVar4) {
          memmove(__dest,__src,__n);
        }
      }
      else if (__src != piVar4) {
        memmove((void *)(((iVar3 + 1) * 4 - __n) + (int)__dest),__src,__n);
      }
    }
    else {
      if (uVar2 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = uVar2 * 2 + 2;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar2 << 2);
      __src_00 = *(void **)(param_1 + 0x14);
      __dest = (int *)((int)pvVar1 + (uVar2 - iVar5 >> 1) * 4);
      if ((void *)(*(int *)(param_1 + 0x24) + 4) != __src_00) {
        memmove(__dest,__src_00,(*(int *)(param_1 + 0x24) + 4) - (int)__src_00);
      }
      operator_delete(*(void **)param_1);
      *(void **)param_1 = pvVar1;
      *(uint *)(param_1 + 4) = uVar2;
    }
    iVar5 = *__dest;
    *(int **)(param_1 + 0x14) = __dest;
    piVar4 = __dest + iVar3;
    *(int *)(param_1 + 0xc) = iVar5;
    *(int *)(param_1 + 0x10) = iVar5 + 0x1f8;
    iVar3 = __dest[iVar3];
    *(int **)(param_1 + 0x24) = piVar4;
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x20) = iVar3 + 0x1f8;
  }
  pvVar1 = operator_new(0x1f8);
  piVar4[1] = (int)pvVar1;
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    *piVar4 = (int)(piVar4 + 2);
    FUN_00183c2c(piVar4,*in_r1,in_r1[1] + *in_r1);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 4);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  *(int *)(param_1 + 0x18) = iVar3;
  *(int *)(param_1 + 0x1c) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3 + 0x1f8;
  return;
}
