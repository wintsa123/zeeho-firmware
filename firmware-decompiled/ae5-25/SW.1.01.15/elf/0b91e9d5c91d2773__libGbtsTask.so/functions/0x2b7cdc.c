// 功能：实现 CsrArgSearch：查询、读取或获取所需数据；调用 strlen、strcmp、strncmp、__stack_chk_fail，使用字符串 "--"，并访问全局量 DAT_00485c34，根据条件分支处理。
// 名称：CsrArgSearch
// 地址：0x2b7cdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrArgSearch(uint *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  undefined4 uVar4;
  char *__s2;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_30;
  int local_2c;

  local_30 = 1;
  local_2c = __stack_chk_guard;
  __n = strlen(param_2);
  iVar2 = DAT_00485c34;
  uVar1 = DAT_00485c30;
  bVar7 = param_1 == (uint *)0x0;
  if (bVar7) {
    uVar6 = 1;
    param_1 = &local_30;
  }
  else {
    uVar6 = *param_1;
  }
  if (uVar6 < DAT_00485c30) {
    do {
      if (bVar7) {
        iVar3 = strcmp(param_2,*(char **)(iVar2 + uVar6 * 4));
      }
      else {
        iVar3 = strncmp(param_2,*(char **)(iVar2 + uVar6 * 4),__n);
      }
      if (iVar3 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(iVar2 + uVar6 * 4);
        }
        uVar5 = uVar6 + 1;
        *param_1 = uVar5;
        if (uVar5 < uVar1) {
          __s2 = *(char **)(iVar2 + uVar5 * 4);
          iVar3 = strncmp("--",__s2,2);
          if (iVar3 != 0) {
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = __s2;
            }
            uVar4 = *(undefined4 *)(iVar2 + uVar5 * 4);
            *param_1 = uVar6 + 2;
            goto LAB_002b7d42;
          }
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
        uVar4 = *(undefined4 *)(iVar2 + uVar6 * 4);
        goto LAB_002b7d42;
      }
      uVar6 = uVar6 + 1;
      *param_1 = uVar6;
    } while (uVar6 < uVar1);
  }
  uVar4 = 0;
LAB_002b7d42:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
