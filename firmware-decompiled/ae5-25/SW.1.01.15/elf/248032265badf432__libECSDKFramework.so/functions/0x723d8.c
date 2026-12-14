// 功能：OurReader 版 deque<ErrorInfo>::_M_push_back_aux：在满块时扩展错误队列的新节点并构造拷贝传入的 ErrorInfo，异常路径释放已分配资源。
// 名称：_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
// 地址：0x723d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_push_back_aux<Json::OurReader::ErrorInfo const&>(Json::OurReader::ErrorInfo const&) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__src;
  void *__src_00;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  undefined4 *__dest;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *__dest_00;
  undefined1 *__src_01;
  uint local_24 [2];

  piVar7 = *(int **)(this + 0x24);
  uVar4 = *(uint *)(this + 4);
  if (uVar4 - ((int)piVar7 - *(int *)this >> 2) < 2) {
    __src = *(int **)(this + 0x14);
    iVar6 = (int)piVar7 - (int)__src >> 2;
    iVar9 = iVar6 + 2;
    if ((uint)(iVar9 * 2) < uVar4) {
      piVar7 = piVar7 + 1;
      __n = (int)piVar7 - (int)__src;
      __dest_00 = (int *)(*(int *)this + (uVar4 - iVar9 >> 1) * 4);
      if (__dest_00 < __src) {
        if (__src != piVar7) {
          memmove(__dest_00,__src,__n);
        }
      }
      else if (__src != piVar7) {
        memmove((void *)(((iVar6 + 1) * 4 - __n) + (int)__dest_00),__src,__n);
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = uVar4 * 2 + 2;
        if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar4 << 2);
      __src_00 = *(void **)(this + 0x14);
      __dest_00 = (int *)((int)pvVar1 + (uVar4 - iVar9 >> 1) * 4);
      if ((void *)(*(int *)(this + 0x24) + 4) != __src_00) {
        memmove(__dest_00,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar1;
      *(uint *)(this + 4) = uVar4;
    }
    iVar9 = *__dest_00;
    *(int **)(this + 0x14) = __dest_00;
    piVar7 = __dest_00 + iVar6;
    *(int *)(this + 0xc) = iVar9;
    *(int *)(this + 0x10) = iVar9 + 0x1e0;
    iVar6 = __dest_00[iVar6];
    *(int **)(this + 0x24) = piVar7;
    *(int *)(this + 0x1c) = iVar6;
    *(int *)(this + 0x20) = iVar6 + 0x1e0;
  }
  pvVar1 = operator_new(0x1e0);
  piVar7[1] = (int)pvVar1;
  puVar8 = *(undefined4 **)(this + 0x18);
  if (puVar8 == (undefined4 *)0x0) goto LAB_00072444;
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  __dest = puVar8 + 5;
  puVar8[3] = __dest;
  *puVar8 = uVar2;
  puVar8[1] = uVar3;
  puVar8[2] = uVar5;
  __src_01 = *(undefined1 **)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x10);
  if (__src_01 == (undefined1 *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24[0] = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      *(undefined1 *)(puVar8 + 5) = *__src_01;
    }
    else if (uVar4 != 0) goto LAB_000724e6;
  }
  else {
    __dest = (undefined4 *)std::__cxx11::string::_M_create(puVar8 + 3,(uint)local_24);
    puVar8[3] = __dest;
    puVar8[5] = local_24[0];
LAB_000724e6:
    memcpy(__dest,__src_01,uVar4);
    __dest = (undefined4 *)puVar8[3];
  }
  puVar8[4] = local_24[0];
  *(undefined1 *)((int)__dest + local_24[0]) = 0;
  puVar8[9] = *(undefined4 *)(param_1 + 0x24);
LAB_00072444:
  iVar6 = *(int *)(*(int *)(this + 0x24) + 4);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
  *(int *)(this + 0x18) = iVar6;
  *(int *)(this + 0x1c) = iVar6;
  *(int *)(this + 0x20) = iVar6 + 0x1e0;
  return;
}
