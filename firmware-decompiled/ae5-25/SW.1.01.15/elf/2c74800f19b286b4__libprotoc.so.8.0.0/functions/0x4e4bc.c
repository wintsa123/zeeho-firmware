// 功能：实现 _M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::…：设置、写入或发送数据；调用 std::allocator<google::protobuf::FieldDescriptor const*> > > >、std::allocator<google::protobuf::FieldDescriptor_const*>>>>、memmove、std::__thr…
// 名称：_M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>>>
// 地址：0x4e4bc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*>
   >::_M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor const* const*,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >
   >(__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor const**,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >,
   __gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor const* const*,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >,
   __gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor const* const*,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >, std::forward_iterator_tag) */

void std::
     vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
     ::
     _M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>>>
               (undefined4 *param_1,void *param_2,void *param_3,void *param_4)

{
  undefined4 *puVar1;
  void *extraout_r1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  void *pvVar9;
  size_t __n;
  void *pvVar10;
  void *pvVar11;

  if (param_4 == param_3) {
    return;
  }
  sVar8 = (int)param_4 - (int)param_3;
  pvVar2 = (void *)param_1[1];
  puVar1 = (undefined4 *)((int)sVar8 >> 2);
  if (puVar1 <= (undefined4 *)(param_1[2] - (int)pvVar2 >> 2)) {
    __n = (int)pvVar2 - (int)param_2;
    if (puVar1 < (undefined4 *)((int)__n >> 2)) {
      pvVar10 = (void *)((int)pvVar2 - sVar8);
      memmove(pvVar2,pvVar10,sVar8);
      param_1[1] = param_1[1] + sVar8;
      if (pvVar10 != param_2) {
        memmove((void *)((int)pvVar2 - ((int)pvVar10 - (int)param_2)),param_2,
                (int)pvVar10 - (int)param_2);
      }
      __n = sVar8;
    }
    else {
      pvVar9 = (void *)((int)param_3 + __n);
      pvVar10 = pvVar2;
      if (param_4 != pvVar9) {
        memmove(pvVar2,pvVar9,(int)param_4 - (int)pvVar9);
        pvVar10 = (void *)param_1[1];
      }
      pvVar10 = (void *)((int)pvVar10 + ((int)puVar1 - ((int)__n >> 2)) * 4);
      param_1[1] = pvVar10;
      if (pvVar2 != param_2) {
        memmove(pvVar10,param_2,__n);
        pvVar10 = (void *)param_1[1];
      }
      param_1[1] = (int)pvVar10 + __n;
      if (param_3 == pvVar9) {
        return;
      }
    }
    memmove(param_2,param_3,__n);
    return;
  }
  pvVar10 = (void *)*param_1;
  puVar3 = (undefined4 *)((int)pvVar2 - (int)pvVar10 >> 2);
  if ((undefined4 *)(0x1fffffff - (int)puVar3) < puVar1) {
    puVar1 = (undefined4 *)std::__throw_length_error("vector::_M_range_insert");
    pvVar10 = (void *)*puVar1;
    iVar5 = puVar1[1];
    pvVar2 = (void *)0x1fffffff;
    uVar4 = iVar5 - (int)pvVar10 >> 2;
    if (uVar4 == 0x1fffffff) {
      std::__throw_length_error("vector::_M_realloc_insert");
      pvVar2 = extraout_r1;
LAB_0004e6fe:
      if (pvVar2 <= param_2) {
        param_2 = pvVar2;
      }
      uVar4 = (int)param_2 << 2;
LAB_0004e670:
      pvVar2 = operator_new(uVar4);
      iVar7 = uVar4 + (int)pvVar2;
      *(undefined4 *)((int)pvVar2 + (int)param_1) = *puVar1;
      puVar1 = puVar3;
      pvVar9 = pvVar2;
      iVar6 = iVar7;
      if ((int)param_1 < 1) goto LAB_0004e684;
LAB_0004e6b6:
      memmove(pvVar2,pvVar10,(size_t)param_1);
      pvVar11 = (void *)((int)(param_1 + 1) + (int)pvVar2);
      if (iVar5 + -0x4e9cc < 1) {
        iVar5 = (int)pvVar11 + iVar5 + -0x4e9cc;
        goto LAB_0004e6d2;
      }
LAB_0004e6e2:
      memcpy(pvVar11,(void *)0x4e9cc,iVar5 - 0x4e9cc);
    }
    else {
      puVar3 = puVar1;
      if (uVar4 == 0) {
        param_1 = (undefined4 *)(0x4e9cc - (int)pvVar10);
        uVar4 = 4;
        goto LAB_0004e670;
      }
      param_2 = (void *)(uVar4 * 2);
      if (uVar4 * 2 < uVar4) {
        param_1 = (undefined4 *)(0x4e9cc - (int)pvVar10);
        uVar4 = 0x7ffffffc;
        goto LAB_0004e670;
      }
      param_1 = (undefined4 *)(0x4e9cc - (int)pvVar10);
      if (param_2 != (void *)0x0) goto LAB_0004e6fe;
      *param_1 = *puVar1;
      pvVar2 = (void *)0x0;
      pvVar9 = (void *)0x0;
      iVar7 = 0;
      iVar6 = 0;
      if (0 < (int)param_1) goto LAB_0004e6b6;
LAB_0004e684:
      pvVar11 = (void *)((int)(param_1 + 1) + (int)pvVar9);
      pvVar2 = pvVar9;
      iVar7 = iVar6;
      if (0 < iVar5 + -0x4e9cc) goto LAB_0004e6e2;
    }
    iVar5 = (int)pvVar11 + iVar5 + -0x4e9cc;
    if (pvVar10 == (void *)0x0) {
      *puVar1 = pvVar2;
      puVar1[1] = iVar5;
      puVar1[2] = iVar7;
      return;
    }
LAB_0004e6d2:
    operator_delete(pvVar10);
    *puVar1 = pvVar2;
    puVar1[1] = iVar5;
    puVar1[2] = iVar7;
    return;
  }
  if (puVar1 < puVar3) {
    puVar1 = puVar3;
  }
  uVar4 = (int)puVar3 + (int)puVar1;
  if (CARRY4((uint)puVar3,(uint)puVar1)) {
    uVar4 = 0x7ffffffc;
LAB_0004e5fa:
    pvVar2 = operator_new(uVar4);
    pvVar10 = (void *)*param_1;
    iVar5 = uVar4 + (int)pvVar2;
    iVar7 = iVar5;
    pvVar9 = pvVar2;
    if (param_2 != pvVar10) goto LAB_0004e550;
LAB_0004e5d6:
    pvVar11 = (void *)(sVar8 + (int)pvVar9);
    memcpy(pvVar9,param_3,sVar8);
    sVar8 = (int)param_1[1] - (int)pvVar10;
    if ((void *)param_1[1] != pvVar10) goto LAB_0004e572;
    sVar8 = 0;
LAB_0004e57c:
    iVar6 = sVar8 + (int)pvVar11;
    iVar5 = iVar7;
    pvVar2 = pvVar9;
    if (pvVar10 == (void *)0x0) goto LAB_0004e584;
  }
  else {
    if (uVar4 != 0) {
      if (0x1ffffffe < uVar4) {
        uVar4 = 0x1fffffff;
      }
      uVar4 = uVar4 << 2;
      goto LAB_0004e5fa;
    }
    iVar5 = 0;
    pvVar2 = (void *)0x0;
    iVar7 = 0;
    pvVar9 = (void *)0x0;
    if (param_2 == pvVar10) goto LAB_0004e5d6;
LAB_0004e550:
    pvVar11 = (void *)((int)pvVar2 + ((int)param_2 - (int)pvVar10));
    memmove(pvVar2,pvVar10,(int)param_2 - (int)pvVar10);
    memcpy(pvVar11,param_3,sVar8);
    pvVar11 = (void *)(sVar8 + (int)pvVar11);
    sVar8 = (int)param_1[1] - (int)param_2;
    iVar7 = iVar5;
    pvVar9 = pvVar2;
    if (param_2 != (void *)param_1[1]) {
LAB_0004e572:
      memcpy(pvVar11,param_2,sVar8);
      goto LAB_0004e57c;
    }
    iVar6 = sVar8 + (int)pvVar11;
  }
  operator_delete(pvVar10);
LAB_0004e584:
  *param_1 = pvVar2;
  param_1[1] = iVar6;
  param_1[2] = iVar5;
  return;
}
