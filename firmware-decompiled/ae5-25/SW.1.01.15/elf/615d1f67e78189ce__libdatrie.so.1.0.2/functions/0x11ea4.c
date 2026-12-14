// 功能：实现 alpha_map_add_range：中止执行流程或报告断言失败；调用 malloc、free、__assert_fail，使用字符串 "begin_node->next == end_node"，并访问全局量 LAB_00011edc，根据条件分支处理。
// 名称：alpha_map_add_range
// 地址：0x11ea4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 alpha_map_add_range(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *__ptr;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (param_3 < param_2) {
    return 0xffffffff;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar1 = malloc(0xc);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar1[1] = param_2;
    piVar1[2] = param_3;
  }
  else {
    while( true ) {
      puVar6 = puVar5;
      uVar2 = puVar6[1];
      if (param_2 < uVar2) break;
      if (param_2 <= (uint)puVar6[2]) goto LAB_00011edc;
      puVar5 = (undefined4 *)*puVar6;
      if (puVar5 == (undefined4 *)0x0) goto LAB_00011f5a;
      puVar7 = puVar6;
    }
    if (param_3 < uVar2) {
      puVar4 = (undefined4 *)0x0;
      puVar5 = puVar6;
      puVar6 = puVar7;
    }
    else {
      puVar6[1] = param_2;
      uVar2 = param_2;
LAB_00011edc:
      __ptr = puVar6;
      while (puVar4 = puVar6, uVar2 <= param_3) {
        if (param_3 <= (uint)__ptr[2]) goto LAB_00011f1c;
        if (__ptr == puVar6) {
          puVar5 = (undefined4 *)*__ptr;
          puVar7 = __ptr;
        }
        else if (puVar7 == (undefined4 *)0x0) {
          *param_1 = *__ptr;
          free(__ptr);
          puVar5 = (undefined4 *)*param_1;
        }
        else {
          *puVar7 = *__ptr;
          free(__ptr);
          puVar5 = (undefined4 *)*puVar7;
        }
        __ptr = puVar5;
        if (__ptr == (undefined4 *)0x0) {
          if (puVar7 == (undefined4 *)0x0) {
            return 0;
          }
          uVar2 = puVar7[2];
          puVar5 = __ptr;
          __ptr = puVar7;
          goto joined_r0x00011f10;
        }
        uVar2 = __ptr[1];
      }
      puVar5 = __ptr;
      puVar6 = puVar7;
    }
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = puVar6[2];
      __ptr = puVar6;
joined_r0x00011f10:
      puVar6 = __ptr;
      if (param_2 <= uVar2) {
        __ptr[2] = param_3;
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
LAB_00011f1c:
        if (puVar4 == __ptr) {
          return 0;
        }
        if ((undefined4 *)*puVar4 != __ptr) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("begin_node->next == end_node","alpha-map.c",0xf2,"alpha_map_add_range");
        }
        uVar3 = *__ptr;
        puVar4[2] = __ptr[2];
        *puVar4 = uVar3;
        free(__ptr);
        return 0;
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      return 0;
    }
LAB_00011f5a:
    piVar1 = malloc(0xc);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = piVar1;
      goto LAB_00011f6a;
    }
  }
  *param_1 = piVar1;
LAB_00011f6a:
  *piVar1 = (int)puVar5;
  return 0;
}
