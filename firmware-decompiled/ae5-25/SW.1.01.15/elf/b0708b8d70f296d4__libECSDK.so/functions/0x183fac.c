// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00183c2c、FUN_00183c90、std::__cxx11::string::find、std::__throw_out_of_range_fmt、__pos，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_0018403a，根据条件分支处理。
// 名称：FUN_00183fac
// 地址：0x183fac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00183fac(undefined4 param_1,string *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  if (*(int *)(param_2 + 4) == 0) {
    local_40[0] = auStack_38;
    FUN_00183c2c(local_40,"");
    FUN_00183c90(param_1,local_40,param_3,0);
LAB_0018403a:
    if (local_40[0] == auStack_38) {
      return;
    }
  }
  else {
    uVar3 = 0;
    do {
      iVar1 = std::__cxx11::string::find(param_2,'\n',uVar3);
      if (iVar1 == -1) {
        uVar2 = *(uint *)(param_2 + 4);
        if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar3,uVar2);
        }
        local_40[0] = auStack_38;
        FUN_00183c2c(local_40,*(int *)param_2 + uVar3,uVar2 + *(int *)param_2);
        FUN_00183c90(param_1,local_40,param_3,param_4);
        goto LAB_0018403a;
      }
      if (*(uint *)(param_2 + 4) < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar3);
      }
      uVar2 = *(uint *)(param_2 + 4) - uVar3;
      if (iVar1 - uVar3 < uVar2) {
        uVar2 = iVar1 - uVar3;
      }
      local_40[0] = auStack_38;
      FUN_00183c2c(local_40,*(int *)param_2 + uVar3,*(int *)param_2 + uVar3 + uVar2);
      FUN_00183c90(param_1,local_40,param_3,param_4);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      uVar3 = iVar1 + 1;
      if (*(uint *)(param_2 + 4) < uVar3) {
        return;
      }
    } while (uVar3 != *(uint *)(param_2 + 4));
    local_40[0] = auStack_38;
    FUN_00183c2c(local_40,"");
    FUN_00183c90(param_1,local_40,param_3,0);
    if (local_40[0] == auStack_38) {
      return;
    }
  }
  operator_delete(local_40[0]);
  return;
}
