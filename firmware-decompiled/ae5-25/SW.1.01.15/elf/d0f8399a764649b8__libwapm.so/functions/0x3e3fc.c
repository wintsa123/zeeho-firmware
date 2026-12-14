// 功能：实现 KeySort：构造异常对象并抛出异常；调用 webrtc::KeySort、operator_new__、FUN_0003cd04、FUN_0003d1f6、operator_delete，操作全局量 LAB_0003e486、LAB_0003e89e，按多分支选择处理路径，包含循环遍历。
// 名称：KeySort
// 地址：0x3e3fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::KeySort(void*, void*, unsigned int, unsigned int, webrtc::Type) */

undefined4 webrtc::KeySort(void *param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *__src;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *unaff_r8;
  uint uVar9;
  nothrow_t *unaff_r10;
  void *pvVar10;
  uint unaff_r11;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((int)((ulonglong)param_3 * (ulonglong)param_4 >> 0x20) != 0) {
    return 0xffffffff;
  }
  switch(param_5) {
  case 0:
    if (0xfffffff < param_3) break;
    unaff_r11 = param_3 << 3;
    unaff_r10 = (nothrow_t *)&std::nothrow;
    unaff_r8 = operator_new__(unaff_r11,(nothrow_t *)&std::nothrow);
    if (unaff_r8 == (void *)0x0) {
      return 0xffffffff;
    }
    for (; param_3 != param_5; param_5 = param_5 + 1) {
      *(undefined1 *)((int)unaff_r8 + param_5 * 8) = *(undefined1 *)((int)param_2 + param_5);
      *(uint *)((int)unaff_r8 + param_5 * 8 + 4) = param_5;
    }
    goto LAB_0003e486;
  case 1:
    if (0xfffffff < param_3) break;
    uVar9 = param_3 * 8;
    unaff_r8 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
    if (unaff_r8 == (void *)0x0) {
      return 0xffffffff;
    }
    for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
      *(undefined1 *)((int)unaff_r8 + uVar7 * 8) = *(undefined1 *)((int)param_2 + uVar7);
      *(uint *)((int)unaff_r8 + uVar7 * 8 + 4) = uVar7;
    }
    pvVar4 = (void *)((int)unaff_r8 + uVar9);
    if (uVar9 < 0x1f39) {
      FUN_0003cd04(unaff_r8,pvVar4,0);
    }
    else {
      local_40 = 0;
      uStack_3c = 0;
      local_38 = 0;
      local_34 = (void *)0x0;
      local_30 = 0;
      uStack_2c = 0;
      FUN_0003d1f6(unaff_r8,pvVar4,&local_34,0,
                   (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
      std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
    }
    __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
    if (__src == (void *)0x0) {
      return 0xffffffff;
    }
    pvVar1 = __src;
    for (pvVar10 = unaff_r8; pvVar4 != pvVar10; pvVar10 = (void *)((int)pvVar10 + 8)) {
      pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4);
      pvVar1 = (void *)((int)pvVar1 + param_4);
    }
    goto LAB_0003e89e;
  case 2:
    if (param_3 < 0x10000000) {
      uVar9 = param_3 * 8;
      unaff_r8 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (unaff_r8 == (void *)0x0) {
        return 0xffffffff;
      }
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        *(undefined2 *)((int)unaff_r8 + uVar7 * 8) = *(undefined2 *)((int)param_2 + uVar7 * 2);
        *(uint *)((int)unaff_r8 + uVar7 * 8 + 4) = uVar7;
      }
      pvVar4 = (void *)((int)unaff_r8 + uVar9);
      if (uVar9 < 0x1f39) {
        FUN_0003ca68(unaff_r8,pvVar4,0);
      }
      else {
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        local_34 = (void *)0x0;
        local_30 = 0;
        uStack_2c = 0;
        FUN_0003d414(unaff_r8,pvVar4,&local_34,0,
                     (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
        if (local_34 != (void *)0x0) {
          operator_delete(local_34);
        }
        std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                  ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar1 = __src;
      for (pvVar10 = unaff_r8; pvVar10 != pvVar4; pvVar10 = (void *)((int)pvVar10 + 8)) {
        pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4
                       );
        pvVar1 = (void *)((int)pvVar1 + param_4);
      }
      goto LAB_0003e89e;
    }
    break;
  case 3:
    if (param_3 < 0x10000000) {
      uVar9 = param_3 * 8;
      unaff_r8 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (unaff_r8 == (void *)0x0) {
        return 0xffffffff;
      }
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        *(undefined2 *)((int)unaff_r8 + uVar7 * 8) = *(undefined2 *)((int)param_2 + uVar7 * 2);
        *(uint *)((int)unaff_r8 + uVar7 * 8 + 4) = uVar7;
      }
      pvVar4 = (void *)((int)unaff_r8 + uVar9);
      if (uVar9 < 0x1f39) {
        FUN_0003c918(unaff_r8,pvVar4,0);
      }
      else {
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        local_34 = (void *)0x0;
        local_30 = 0;
        uStack_2c = 0;
        FUN_0003d632(unaff_r8,pvVar4,&local_34,0,
                     (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
        if (local_34 != (void *)0x0) {
          operator_delete(local_34);
        }
        std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                  ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar1 = __src;
      for (pvVar10 = unaff_r8; pvVar4 != pvVar10; pvVar10 = (void *)((int)pvVar10 + 8)) {
        pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4
                       );
        pvVar1 = (void *)((int)pvVar1 + param_4);
      }
      goto LAB_0003e89e;
    }
    break;
  case 4:
    if (param_3 < 0x10000000) {
      uVar9 = param_3 * 8;
      unaff_r8 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (unaff_r8 == (void *)0x0) {
        return 0xffffffff;
      }
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        *(undefined4 *)((int)unaff_r8 + uVar7 * 8) = param_2[uVar7];
        *(uint *)((int)unaff_r8 + uVar7 * 8 + 4) = uVar7;
      }
      pvVar4 = (void *)((int)unaff_r8 + uVar9);
      if (uVar9 < 0x1f39) {
        FUN_0003ce48(unaff_r8,pvVar4,0);
      }
      else {
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        local_34 = (void *)0x0;
        local_30 = 0;
        uStack_2c = 0;
        FUN_0003d850(unaff_r8,pvVar4,&local_34,0,
                     (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
        if (local_34 != (void *)0x0) {
          operator_delete(local_34);
        }
        std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                  ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar1 = __src;
      for (pvVar10 = unaff_r8; pvVar10 != pvVar4; pvVar10 = (void *)((int)pvVar10 + 8)) {
        pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4
                       );
        pvVar1 = (void *)((int)pvVar1 + param_4);
      }
      goto LAB_0003e89e;
    }
    break;
  case 5:
    if (param_3 < 0x10000000) {
      uVar9 = param_3 * 8;
      unaff_r8 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (unaff_r8 == (void *)0x0) {
        return 0xffffffff;
      }
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        *(undefined4 *)((int)unaff_r8 + uVar7 * 8) = param_2[uVar7];
        *(uint *)((int)unaff_r8 + uVar7 * 8 + 4) = uVar7;
      }
      pvVar4 = (void *)((int)unaff_r8 + uVar9);
      if (uVar9 < 0x1f39) {
        FUN_0003cf8e(unaff_r8,pvVar4,0);
      }
      else {
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        local_34 = (void *)0x0;
        local_30 = 0;
        uStack_2c = 0;
        FUN_0003da5e(unaff_r8,pvVar4,&local_34,0,
                     (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
        if (local_34 != (void *)0x0) {
          operator_delete(local_34);
        }
        std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                  ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar1 = __src;
      for (pvVar10 = unaff_r8; pvVar4 != pvVar10; pvVar10 = (void *)((int)pvVar10 + 8)) {
        pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4
                       );
        pvVar1 = (void *)((int)pvVar1 + param_4);
      }
      goto LAB_0003e89e;
    }
    break;
  case 6:
    if (param_3 < 0x8000000) {
      uVar9 = param_3 * 0x10;
      puVar2 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      puVar6 = puVar2;
      puVar8 = param_2 + -2;
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        uVar3 = puVar8[2];
        uVar5 = puVar8[3];
        puVar6[2] = uVar7;
        *puVar6 = uVar3;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + 4;
        puVar8 = puVar8 + 2;
      }
      puVar6 = puVar2 + param_3 * 4;
      if (puVar6 != puVar2) {
        FUN_0003e0e0(puVar2,puVar6,(0x1f - LZCOUNT((int)uVar9 >> 4)) * 2,0);
        if (uVar9 < 0x101) {
          FUN_0003c288(puVar2,puVar6);
        }
        else {
          puVar8 = puVar2 + 0x40;
          FUN_0003c288(puVar2,puVar8);
          for (; puVar6 != puVar8; puVar8 = puVar8 + 4) {
            FUN_0003b74c(puVar8);
          }
        }
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar4 = __src;
      for (puVar8 = puVar2; puVar6 != puVar8; puVar8 = puVar8 + 4) {
        pvVar4 = memcpy(pvVar4,(void *)(puVar8[2] * param_4 + (int)param_1),param_4);
        pvVar4 = (void *)((int)pvVar4 + param_4);
      }
LAB_0003ebc4:
      memcpy(param_1,__src,param_4 * param_3);
      operator_delete__(puVar2);
      goto LAB_0003e8b0;
    }
    break;
  case 7:
    if (param_3 < 0x8000000) {
      uVar9 = param_3 * 0x10;
      puVar2 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      puVar6 = puVar2;
      puVar8 = param_2 + -2;
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        uVar3 = puVar8[2];
        uVar5 = puVar8[3];
        puVar6[2] = uVar7;
        *puVar6 = uVar3;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + 4;
        puVar8 = puVar8 + 2;
      }
      puVar6 = puVar2 + param_3 * 4;
      if (puVar6 != puVar2) {
        FUN_0003e1e8(puVar2,puVar6,(0x1f - LZCOUNT((int)uVar9 >> 4)) * 2,0);
        if (uVar9 < 0x101) {
          FUN_0003c2e2(puVar2,puVar6);
        }
        else {
          puVar8 = puVar2 + 0x40;
          FUN_0003c2e2(puVar2,puVar8);
          for (; puVar6 != puVar8; puVar8 = puVar8 + 4) {
            FUN_0003b88a(puVar8);
          }
        }
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar4 = __src;
      for (puVar8 = puVar2; puVar6 != puVar8; puVar8 = puVar8 + 4) {
        pvVar4 = memcpy(pvVar4,(void *)(puVar8[2] * param_4 + (int)param_1),param_4);
        pvVar4 = (void *)((int)pvVar4 + param_4);
      }
      goto LAB_0003ebc4;
    }
    break;
  case 8:
    if (param_3 < 0x10000000) {
      uVar9 = param_3 * 8;
      puVar2 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      puVar6 = puVar2;
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        uVar3 = *param_2;
        puVar6[1] = uVar7;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 2;
        param_2 = param_2 + 1;
      }
      puVar6 = puVar2 + param_3 * 2;
      if (puVar6 != puVar2) {
        FUN_0003c6e6(puVar2,puVar6,(0x1f - LZCOUNT((int)uVar9 >> 3)) * 2,0);
        if (uVar9 < 0x81) {
          FUN_0003c33c(puVar2,puVar6);
        }
        else {
          puVar8 = puVar2 + 0x20;
          FUN_0003c33c(puVar2,puVar8);
          for (; puVar6 != puVar8; puVar8 = puVar8 + 2) {
            FUN_0003b9ba(puVar8);
          }
        }
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar4 = __src;
      for (puVar8 = puVar2; puVar6 != puVar8; puVar8 = puVar8 + 2) {
        pvVar4 = memcpy(pvVar4,(void *)(puVar8[1] * param_4 + (int)param_1),param_4);
        pvVar4 = (void *)((int)pvVar4 + param_4);
      }
      goto LAB_0003ebc4;
    }
    break;
  case 9:
    if (param_3 < 0x8000000) {
      uVar9 = param_3 * 0x10;
      puVar2 = operator_new__(uVar9,(nothrow_t *)&std::nothrow);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      puVar6 = puVar2;
      for (uVar7 = 0; param_3 != uVar7; uVar7 = uVar7 + 1) {
        uVar3 = *param_2;
        uVar5 = param_2[1];
        puVar6[2] = uVar7;
        *puVar6 = uVar3;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + 4;
        param_2 = param_2 + 2;
      }
      puVar6 = puVar2 + param_3 * 4;
      if (puVar6 != puVar2) {
        FUN_0003e2f4(puVar2,puVar6,(0x1f - LZCOUNT((int)uVar9 >> 4)) * 2,0);
        if (uVar9 < 0x101) {
          FUN_0003c390(puVar2,puVar6);
        }
        else {
          puVar8 = puVar2 + 0x40;
          FUN_0003c390(puVar2,puVar8);
          for (; puVar6 != puVar8; puVar8 = puVar8 + 4) {
            FUN_0003baee(puVar8);
          }
        }
      }
      __src = operator_new__(param_4 * param_3,(nothrow_t *)&std::nothrow);
      if (__src == (void *)0x0) {
        return 0xffffffff;
      }
      pvVar4 = __src;
      for (puVar8 = puVar2; puVar6 != puVar8; puVar8 = puVar8 + 4) {
        pvVar4 = memcpy(pvVar4,(void *)(puVar8[2] * param_4 + (int)param_1),param_4);
        pvVar4 = (void *)((int)pvVar4 + param_4);
      }
      goto LAB_0003ebc4;
    }
    break;
  default:
    goto LAB_0003e8b6;
  }
  __cxa_throw_bad_array_new_length();
LAB_0003e486:
  pvVar4 = (void *)((int)unaff_r8 + unaff_r11);
  if (unaff_r11 < 0x1f39) {
    FUN_0003cbb6(unaff_r8,pvVar4,0);
  }
  else {
    local_40 = 0;
    uStack_3c = 0;
    local_38 = 0;
    local_34 = (void *)0x0;
    local_30 = 0;
    uStack_2c = 0;
    FUN_0003cfd8(unaff_r8,pvVar4,&local_34,0,
                 (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
              ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_40);
  }
  __src = operator_new__(param_4 * param_3,unaff_r10);
  if (__src == (void *)0x0) {
LAB_0003e8b6:
    return 0xffffffff;
  }
  pvVar1 = __src;
  for (pvVar10 = unaff_r8; pvVar10 != pvVar4; pvVar10 = (void *)((int)pvVar10 + 8)) {
    pvVar1 = memcpy(pvVar1,(void *)(*(int *)((int)pvVar10 + 4) * param_4 + (int)param_1),param_4);
    pvVar1 = (void *)((int)pvVar1 + param_4);
  }
LAB_0003e89e:
  memcpy(param_1,__src,param_4 * param_3);
  operator_delete__(unaff_r8);
LAB_0003e8b0:
  operator_delete__(__src);
  return 0;
}
