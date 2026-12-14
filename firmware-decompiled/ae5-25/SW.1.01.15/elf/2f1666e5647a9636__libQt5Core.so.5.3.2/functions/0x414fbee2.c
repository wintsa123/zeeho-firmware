// 功能：实现 detach_helper：构造异常对象并抛出异常；调用 QHashData::detach_helper、qgetenv、QByteArray::isNull、QByteArray::toUInt、FUN_414fbd48，使用字符串 "/dev/urandom"，并访问全局量 LAB_414fbf2a，根据条件分支处理。
// 名称：detach_helper
// 地址：0x414fbee2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::detach_helper(void (*)(QHashData::Node*, void*), void (*)(QHashData::Node*), int, int)
    */

QHashData * __thiscall
QHashData::detach_helper
          (QHashData *this,_func_void_Node_ptr_void_ptr *param_1,_func_void_Node_ptr *param_2,
          int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  QHashData *pQVar3;
  void *pvVar4;
  ssize_t sVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  Node *pNVar11;
  bool bVar12;
  undefined8 uVar13;
  QHashData *local_30;
  _func_void_Node_ptr_void_ptr *p_Stack_2c;
  _func_void_Node_ptr *p_Stack_28;

  local_30 = this;
  p_Stack_2c = param_1;
  p_Stack_28 = param_2;
  if ((this == (QHashData *)shared_null) && (qt_qhash_seed == 0xffffffff)) {
    local_30 = (QHashData *)0x0;
    qgetenv((char *)&p_Stack_2c);
    iVar2 = QByteArray::isNull((QByteArray *)&p_Stack_2c);
    if (iVar2 == 0) {
      pQVar3 = (QHashData *)QByteArray::toUInt((QByteArray *)&p_Stack_2c,(bool *)0x0,10);
    }
    else {
      iVar2 = FUN_414fbd48("/dev/urandom",0);
      if ((iVar2 != -1) || (iVar2 = FUN_414fbd48("/dev/random",0x800), iVar2 != -1)) {
        do {
          sVar5 = read(iVar2,&local_30,4);
          if (sVar5 != -1) {
            if (sVar5 == 4) {
              FUN_414fbd2a(iVar2);
              pQVar3 = local_30;
              goto LAB_414fbf2a;
            }
            break;
          }
          piVar6 = __errno_location();
        } while (*piVar6 == 4);
        FUN_414fbd2a(iVar2);
      }
      uVar13 = QDateTime::currentMSecsSinceEpoch();
      local_30 = (QHashData *)((uint)local_30 ^ (uint)uVar13 ^ (uint)((ulonglong)uVar13 >> 0x20));
      uVar13 = QCoreApplication::applicationPid();
      local_30 = (QHashData *)
                 ((uint)&local_30 ^ (uint)local_30 ^ (uint)uVar13 ^
                 (uint)((ulonglong)uVar13 >> 0x20));
      pQVar3 = local_30;
    }
LAB_414fbf2a:
    FUN_414d7bbc((QByteArray *)&p_Stack_2c);
    do {
      ExclusiveAccess(&qt_qhash_seed);
      uVar8 = qt_qhash_seed ^ 0xffffffff;
      bVar12 = uVar8 == 0;
      if (bVar12) {
        bVar1 = (bool)hasExclusiveAccess(&qt_qhash_seed);
        uVar8 = 1;
        if (bVar1) {
          uVar8 = 0;
          qt_qhash_seed = (uint)pQVar3 & 0x7fffffff;
        }
      }
    } while (bVar12 && uVar8 == 1);
  }
  pQVar3 = operator_new(0x24);
  *(undefined4 *)pQVar3 = 0;
  *(undefined4 *)(pQVar3 + 4) = 0;
  *(undefined4 *)(pQVar3 + 8) = 1;
  *(undefined4 *)(pQVar3 + 0xc) = *(undefined4 *)(this + 0xc);
  *(int *)(pQVar3 + 0x10) = param_3;
  uVar8 = *(uint *)(this + 0x18);
  *(undefined4 *)(pQVar3 + 0x14) = *(undefined4 *)(this + 0x14);
  *(uint *)(pQVar3 + 0x18) = uVar8;
  *(uint *)(pQVar3 + 0x1c) = qt_qhash_seed;
  if (param_4 < 9) {
    uVar9 = 1;
  }
  else {
    uVar9 = 3;
  }
  *(undefined4 *)(pQVar3 + 0x20) = uVar9;
  if (uVar8 != 0) {
    if (uVar8 < 0x1fffffff) {
      pvVar4 = operator_new__(uVar8 << 2);
    }
    else {
      __cxa_throw_bad_array_new_length();
      __cxa_begin_catch();
      *(undefined4 *)(pQVar3 + 0x18) = 0;
      free_helper(pQVar3,param_2);
      __cxa_rethrow();
      __cxa_end_catch();
      pvVar4 = (void *)__cxa_end_cleanup();
    }
    *(void **)(pQVar3 + 4) = pvVar4;
    for (iVar2 = 0; iVar2 < *(int *)(this + 0x18); iVar2 = iVar2 + 1) {
      puVar10 = (undefined4 *)(*(int *)(pQVar3 + 4) + iVar2 * 4);
      for (pNVar11 = *(Node **)(*(int *)(this + 4) + iVar2 * 4); pNVar11 != (Node *)this;
          pNVar11 = *(Node **)pNVar11) {
        puVar7 = (undefined4 *)allocateNode(this,param_4);
        (*param_1)(pNVar11,puVar7);
        *puVar10 = puVar7;
        puVar10 = puVar7;
      }
      *puVar10 = pQVar3;
    }
  }
  return pQVar3;
}
