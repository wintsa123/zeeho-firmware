// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、__assert_fail、free、coprocessor_movefromRt，使用字符串 "category == LC_CTYPE"，并访问全局量 DAT_41e30738，按多分支选择处理路径。
// 名称：FUN_41d913bc
// 地址：0x41d913bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41d913bc(uint param_1,uint *param_2,uint param_3)

{
  void *__ptr;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (7 < param_3) {
    if (param_1 == 3) {
      uVar2 = 0x20051017;
    }
    else {
      uVar2 = 0x20090720;
      if (param_1 != 0) {
        uVar2 = param_1 ^ 0x20031115;
      }
    }
    if (((*param_2 == uVar2) &&
        (uVar2 = param_2[1], *(uint *)(&DAT_41e30738 + param_1 * 4) <= uVar2)) &&
       ((uVar2 + 2) * 4 < param_3)) {
      __ptr = malloc((uVar2 + 2) * 4 + 0x1c);
      if (__ptr == (void *)0x0) {
        return (void *)0x0;
      }
      uVar3 = 0;
      *(uint **)((int)__ptr + 4) = param_2;
      *(uint *)((int)__ptr + 8) = param_3;
      *(uint *)((int)__ptr + 0x20) = uVar2;
      *(undefined4 *)((int)__ptr + 0x10) = 0;
      *(undefined4 *)((int)__ptr + 0x14) = 0;
      *(undefined4 *)((int)__ptr + 0x18) = 0;
      *(undefined4 *)((int)__ptr + 0x1c) = 0;
      if (uVar2 == 0) {
        return __ptr;
      }
      puVar5 = param_2 + 2;
      do {
        uVar4 = *puVar5;
        if (param_3 < uVar4) goto LAB_41d91466;
        switch(param_1) {
        case 1:
          if (5 < uVar3) goto LAB_41d91466;
          break;
        case 2:
          if (0x9e < uVar3) goto LAB_41d91466;
          break;
        case 3:
          if (0x12 < uVar3) goto LAB_41d91466;
          break;
        case 4:
          if (0x2d < uVar3) goto LAB_41d91466;
          break;
        case 5:
        case 10:
          if (4 < uVar3) goto LAB_41d91466;
          break;
        default:
          if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("category == LC_CTYPE","loadlocale.c",0x90,"_nl_intern_locale_data");
          }
          if (uVar3 < 0x56) break;
          goto LAB_41d9148e;
        case 7:
          if (2 < uVar3) goto LAB_41d91466;
          break;
        case 8:
          if (6 < uVar3) goto LAB_41d91466;
          break;
        case 9:
          if (0xc < uVar3) goto LAB_41d91466;
          iVar1 = *(int *)((&PTR_DAT_41e601f4)[param_1] + uVar3 * 4);
          goto joined_r0x41d914aa;
        case 0xb:
          if (1 < uVar3) goto LAB_41d91466;
          break;
        case 0xc:
          if (0xf < uVar3) goto LAB_41d91466;
        }
        iVar1 = *(int *)((&PTR_DAT_41e601f4)[param_1] + uVar3 * 4);
joined_r0x41d914aa:
        if (iVar1 == 5) {
          if ((uVar4 & 3) != 0) {
LAB_41d91466:
            free(__ptr);
            iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
            return (void *)0x0;
          }
          *(undefined4 *)((int)__ptr + uVar3 * 4 + 0x24) = *(undefined4 *)((int)param_2 + uVar4);
        }
        else {
LAB_41d9148e:
          *(uint *)((int)__ptr + uVar3 * 4 + 0x24) = uVar4 + (int)param_2;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
        if (uVar2 == uVar3) {
          return __ptr;
        }
      } while( true );
    }
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
  return (void *)0x0;
}
