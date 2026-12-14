// 功能：实现 dfb_layer_context_set_configuration：设置、写入或发送数据；调用 dfb_layer_context_lock、dfb_layer_at、FUN_00050aac、dfb_layer_context_unlock、fusion_ref_up，使用字符串 "Core/Layers: Allocation of layer surface fail…"，并访问全局量 LAB_000523e4，根据条件分支处理。
// 名称：dfb_layer_context_set_configuration
// 地址：0x52314
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_configuration(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint local_9c;
  uint local_90;
  undefined1 auStack_8c [8];
  undefined4 local_84;
  int local_78;
  int local_70;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  piVar2 = (int *)dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  iVar1 = *piVar2;
  iVar7 = piVar2[6];
  FUN_00050aac(piVar2,param_1,param_2,auStack_8c,&local_90);
  if (local_78 == 0x10) {
    if (-1 < *(int *)(iVar1 + 8) << 0x11) {
      dfb_layer_context_unlock(param_1);
      return 0x192fa3ad;
    }
  }
  else {
    iVar7 = (**(code **)(iVar7 + 0x28))(piVar2,piVar2[4],piVar2[5],auStack_8c,0);
    if (iVar7 != 0) {
      dfb_layer_context_unlock(param_1);
      return iVar7;
    }
  }
  iVar7 = *(int *)(param_1 + 0x10c);
  if (iVar7 != 0) {
    iVar8 = iVar7 + 0x20;
    iVar3 = fusion_ref_up(iVar8,0);
    if (iVar3 != 0) {
      dfb_layer_context_unlock(param_1);
      return 0x192fa3be;
    }
    iVar3 = dfb_layer_region_lock(iVar7);
    if (iVar3 != 0) {
      fusion_ref_down(iVar8,0);
      dfb_layer_context_unlock(param_1);
      return 0x192fa3be;
    }
    if (local_78 == 0x10) {
      if ((*(int *)(iVar7 + 200) << 0x1e < 0) &&
         (dfb_layer_region_disable(iVar7), *(int *)(iVar7 + 0x130) != 0)) {
        dfb_layer_context_deallocate_surface(piVar2,iVar7);
      }
    }
    else {
      local_9c = *(uint *)(iVar7 + 200);
      uVar5 = *(uint *)(iVar1 + 8);
      if ((int)(uVar5 << 0x10) < 0) {
        if (*(int *)(iVar1 + 0x34) < 1) {
          iVar3 = *(int *)(iVar1 + 0x74);
        }
        else {
          iVar4 = 0;
          iVar3 = *(int *)(iVar1 + 0x74);
          do {
            iVar4 = iVar4 + 1;
            if (*(int *)(iVar3 + 4) == local_70) goto LAB_000523e4;
            iVar3 = iVar3 + 0x24;
          } while (iVar4 != *(int *)(iVar1 + 0x34));
          iVar3 = iVar4 * 0x24 + *(int *)(iVar1 + 0x74);
        }
LAB_000523e4:
        uVar5 = *(uint *)(iVar3 + 0x20);
      }
      *(uint *)(iVar7 + 200) = local_9c & 0xfffffffe;
      if ((uVar5 & 1) != 0) {
        local_90 = local_90 | 0x30000000;
        if (*(int *)(iVar7 + 0x130) == 0) {
          iVar3 = dfb_layer_context_allocate_surface(piVar2,iVar7,auStack_8c);
          if (iVar3 == 0) goto LAB_0005255a;
          if (-1 < *direct_config << 0x1c) {
            direct_messages_derror(iVar3,"Core/Layers: Allocation of layer surface failed!\n");
          }
        }
        else {
          iVar3 = dfb_layer_context_reallocate_surface(piVar2,iVar7);
          if (iVar3 == 0) {
LAB_0005255a:
            local_9c = local_9c & 1 | *(uint *)(iVar7 + 200);
            goto LAB_00052564;
          }
          if (-1 < *direct_config << 0x1c) {
            direct_messages_derror(iVar3,"Core/Layers: Reallocation of layer surface failed!\n");
          }
        }
        dfb_layer_region_unlock(iVar7);
        fusion_ref_down(iVar8,0);
        goto LAB_00052506;
      }
      if (*(int *)(iVar7 + 0x130) != 0) {
        dfb_layer_context_deallocate_surface(piVar2,iVar7);
        goto LAB_0005255a;
      }
LAB_00052564:
      *(uint *)(iVar7 + 200) = local_9c;
      dfb_layer_region_set_configuration(iVar7,auStack_8c,local_90);
      if (-1 < *(int *)(iVar7 + 200) << 0x1e) {
        dfb_layer_region_enable(iVar7);
      }
    }
    dfb_layer_region_unlock(iVar7);
    fusion_ref_down(iVar8,0);
  }
  memcpy((void *)(param_1 + 0x110),auStack_8c,100);
  uVar5 = *param_2;
  *(undefined4 *)(iVar1 + 0xe8) = local_84;
  if ((int)(uVar5 << 0x1f) < 0) {
    *(uint *)(param_1 + 0xd4) = param_2[1];
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    *(uint *)(param_1 + 0xd8) = param_2[2];
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    *(uint *)(param_1 + 0xdc) = param_2[3];
  }
  if ((int)(uVar5 << 0x18) < 0) {
    *(uint *)(param_1 + 0xe0) = param_2[4];
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    *(uint *)(param_1 + 0xe4) = param_2[5];
  }
  if ((int)(uVar5 << 0x1b) < 0) {
    *(uint *)(param_1 + 0xe8) = param_2[6];
  }
  if ((int)(uVar5 << 0x1a) < 0) {
    *(uint *)(param_1 + 0xec) = param_2[7];
  }
  uVar6 = uVar5 << 0x19;
  bVar9 = (int)uVar6 < 0;
  if (bVar9) {
    uVar6 = param_2[8];
  }
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (bVar9) {
    *(uint *)(param_1 + 0xf0) = uVar6;
  }
  iVar3 = 0;
  if ((iVar1 != 0) && (*(bool *)(iVar1 + 0xa8) = local_78 == 0x10, (uVar5 & 0x4f) != 0)) {
    FUN_00051018(param_1);
    if ((*(int *)(param_1 + 0x10c) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x10c) + 200) << 0x1b)
       ) {
      dfb_windowstack_repaint_all(iVar1);
    }
  }
LAB_00052506:
  dfb_layer_context_unlock(param_1);
  return iVar3;
}
