// 功能：实现 __res_context_query：中止执行流程或报告断言失败；调用 FUN_00013a5c、FUN_00013c60、coprocessor_movefromRt、free、__assert_fail，使用字符串 "answerp == NULL || (void *) *answerp == (void…"，并访问全局量 LAB_00013e82，按多分支选择处理路径。
// 名称：__res_context_query
// 地址：0x13cd8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint __res_context_query(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                        undefined4 param_6,int *param_7,int *param_8,undefined4 param_9,
                        int *param_10,undefined4 param_11)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  void *__ptr;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  size_t __size;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint auStack_68 [3];
  size_t asStack_5c [5];
  uint local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_4 == 0x1a395100) {
    __size = 0x220;
  }
  else {
    __size = 0x110;
  }
  iVar5 = -__size;
  local_38 = *param_1;
  __ptr = (void *)((int)asStack_5c + iVar5 + 0x14);
  uVar6 = 0;
  local_44 = param_6;
  if (param_7 != (int *)0x0) {
    local_44 = 0x4b0;
  }
  local_34 = 0x1a395100;
  local_40 = 0;
  local_3c = 0;
  local_30 = param_3;
  local_2c = param_2;
  do {
    *(byte *)(param_5 + 3) = *(byte *)(param_5 + 3) & 0xf0;
    *(size_t *)((int)asStack_5c + iVar5) = __size;
    if (param_4 == local_34) {
      *(undefined4 *)((int)auStack_68 + iVar5) = 1;
      *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
      *(void **)((int)auStack_68 + iVar5 + 8) = __ptr;
      uVar2 = FUN_00013a5c(param_1,0,local_2c,local_30);
      if ((int)uVar2 < 1) {
        if (local_3c != 0) goto LAB_00013e82;
        __size = 0x20000;
        goto LAB_0001404a;
      }
      uVar3 = uVar2;
      if ((*(uint *)(local_38 + 8) & 0x900000) == 0) {
LAB_00013e64:
        uVar2 = uVar3 + 3 & 0xfffffffc;
        if ((uVar3 + __size) - uVar2 < uVar3) {
          if (local_3c != 0) {
            uVar2 = 0xffffffff;
            goto LAB_00013e82;
          }
          uVar2 = 0xffffffff;
          __size = 0x20000;
          goto LAB_0001404a;
        }
        *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
        local_40 = (int)__ptr + uVar2;
        *(int *)((int)auStack_68 + iVar5 + 8) = local_40;
        *(size_t *)((int)asStack_5c + iVar5) = __size - uVar2;
        *(undefined4 *)((int)auStack_68 + iVar5) = 0x1c;
        uVar6 = FUN_00013a5c(param_1,0,local_2c,local_30);
        if (0 < (int)uVar6) {
          if ((*(uint *)(local_38 + 8) & 0x900000) != 0) {
            *(undefined4 *)((int)auStack_68 + iVar5) = 0x4b0;
            uVar2 = FUN_00013c60(param_1,uVar6,local_40,__size);
            uVar6 = uVar2;
            goto LAB_00013d6e;
          }
          goto LAB_00013d74;
        }
        uVar2 = uVar6;
      }
      else {
        *(undefined4 *)((int)auStack_68 + iVar5) = 0x4b0;
        uVar3 = FUN_00013c60(param_1,uVar2,__ptr,__size);
        if (-1 < (int)uVar3) goto LAB_00013e64;
        uVar2 = uVar3;
      }
      if (local_3c != 0) {
LAB_00013e82:
        *(undefined4 *)(local_38 + 0x1c0) = 3;
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 3;
        free(__ptr);
        return uVar2;
      }
      __size = 0x20000;
    }
    else {
      *(void **)((int)auStack_68 + iVar5 + 8) = __ptr;
      *(int *)((int)auStack_68 + iVar5) = param_4;
      *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
      uVar2 = FUN_00013a5c(param_1,0,local_2c,local_30);
      if (0 < (int)uVar2) {
        uVar3 = uVar2;
        if ((*(uint *)(local_38 + 8) & 0x900000) != 0) {
          *(undefined4 *)((int)auStack_68 + iVar5) = local_44;
          uVar2 = FUN_00013c60(param_1,uVar2,__ptr,__size);
          uVar3 = uVar2;
LAB_00013d6e:
          if ((int)uVar2 < 1) {
            if (local_3c != 0) goto LAB_00013e82;
            if (param_4 == local_34) {
              __size = 0x20000;
            }
            else {
              __size = 0x10000;
            }
            goto LAB_0001404a;
          }
        }
LAB_00013d74:
        if ((param_7 != (int *)0x0) && (*param_7 != param_5)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("answerp == NULL || (void *) *answerp == (void *) answer","res_query.c",0xcf
                        ,"__res_context_query");
        }
        *(int **)((int)asStack_5c + iVar5 + 0xc) = param_10;
        *(undefined4 *)((int)asStack_5c + iVar5 + 8) = param_9;
        *(int **)((int)asStack_5c + iVar5) = param_7;
        *(undefined4 *)((int)asStack_5c + iVar5 + 0x10) = param_11;
        *(int **)((int)asStack_5c + iVar5 + 4) = param_8;
        *(int *)((int)auStack_68 + iVar5 + 4) = param_5;
        *(undefined4 *)((int)auStack_68 + iVar5 + 8) = param_6;
        *(uint *)((int)auStack_68 + iVar5) = uVar6;
        uVar6 = FUN_00015388(param_1,__ptr,uVar3,local_40);
        if (local_3c != 0) {
          free(__ptr);
        }
        if ((int)uVar6 < 0) {
          *(undefined4 *)(local_38 + 0x1c0) = 2;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 2;
          return uVar6;
        }
        if (param_7 == (int *)0x0) {
          iVar5 = param_5;
          if ((param_8 != (int *)0x0) && (0xb < *param_10)) goto LAB_00013f36;
        }
        else {
          param_5 = *param_7;
          iVar5 = param_5;
          if ((param_8 != (int *)0x0) && (0xb < *param_10)) {
LAB_00013f36:
            param_5 = *param_8;
            if ((int)uVar6 < 0xc) {
              iVar5 = param_5;
            }
          }
          if (iVar5 == 0 || param_5 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(hp != NULL) && (hp2 != NULL)","res_query.c",0xef,"__res_context_query");
          }
        }
        bVar1 = *(byte *)(iVar5 + 3);
        if ((bVar1 & 0xf) == 0) {
          if (*(short *)(iVar5 + 6) != 0) {
            return uVar6;
          }
          bVar1 = *(byte *)(param_5 + 3);
          if ((bVar1 & 0xf) != 0) {
            uVar2 = 0;
            switch(bVar1 & 0xf) {
            case 1:
            case 4:
              goto code_r0x00013f92;
            case 2:
              goto switchD_00013e00_caseD_2;
            case 3:
              goto switchD_00013e00_caseD_3;
            default:
              goto switchD_00013e00_default;
            }
          }
          if (*(short *)(param_5 + 6) != 0) {
            return uVar6;
          }
          uVar2 = 0;
          switch(bVar1 & 0xf) {
          case 0:
            goto switchD_00014024_caseD_0;
          case 1:
          case 4:
            goto code_r0x00013f92;
          case 2:
            goto switchD_00013e00_caseD_2;
          case 3:
            goto code_r0x000140a8;
          default:
            goto switchD_00013e00_default;
          }
        }
        if ((*(byte *)(param_5 + 3) & 0xf) != 0) {
          switch(bVar1 & 0xf) {
          case 0:
            goto switchD_00013ebc_caseD_0;
          default:
            goto switchD_00013e00_default;
          case 2:
            goto switchD_00013e00_caseD_2;
          case 3:
            if ((bVar1 & 0xf) != 0) goto LAB_0001407a;
            uVar2 = (uint)*(ushort *)(iVar5 + 6);
switchD_00013e00_caseD_3:
            if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
              return uVar6;
            }
            goto LAB_0001407a;
          }
        }
        if (*(short *)(param_5 + 6) != 0) {
          return uVar6;
        }
        uVar2 = 0;
        switch(bVar1 & 0xf) {
        case 0:
switchD_00013ebc_caseD_0:
          uVar2 = (uint)*(ushort *)(iVar5 + 6);
switchD_00014024_caseD_0:
          if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
            return uVar6;
          }
          if (*(short *)(param_5 + 6) == 0) {
            *(undefined4 *)(local_38 + 0x1c0) = 4;
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 4;
            return 0xffffffff;
          }
          return uVar6;
        case 1:
        case 4:
          goto switchD_00013f12_caseD_1;
        case 2:
switchD_00013e00_caseD_2:
          *(undefined4 *)(local_38 + 0x1c0) = 2;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 2;
          return 0xffffffff;
        case 3:
code_r0x000140a8:
LAB_0001407a:
          *(undefined4 *)(local_38 + 0x1c0) = 1;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 1;
          return 0xffffffff;
        default:
          goto switchD_00013e00_default;
        }
      }
      if (local_3c != 0) goto LAB_00013e82;
      __size = 0x10000;
    }
LAB_0001404a:
    local_3c = 1;
    local_48 = uVar2;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      *(undefined4 *)(local_38 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return local_48;
    }
  } while( true );
code_r0x00013f92:
  if ((bVar1 & 0xf) == 0) {
    uVar2 = (uint)*(ushort *)(param_5 + 6);
switchD_00013f12_caseD_1:
    if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
      return uVar6;
    }
  }
switchD_00013e00_default:
  *(undefined4 *)(local_38 + 0x1c0) = 3;
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 3;
  return 0xffffffff;
}
