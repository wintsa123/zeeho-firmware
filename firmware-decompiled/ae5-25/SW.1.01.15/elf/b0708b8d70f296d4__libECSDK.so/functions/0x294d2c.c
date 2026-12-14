// 功能：实现 __dynamic_cast：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__dynamic_cast
// 地址：0x294d2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int __dynamic_cast(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  undefined4 uStack_24;

  iVar2 = *(int *)(*param_1 + -8);
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  piVar3 = *(int **)(*(int *)((int)param_1 + iVar2) + -4);
  local_28 = 0;
  uStack_24 = 0x10;
  if ((piVar3 == *(int **)(*param_1 + -4)) &&
     ((**(code **)(*piVar3 + 0x1c))
                (piVar3,param_4,6,param_3,(int)param_1 + iVar2,param_2,param_1,&local_34),
     local_34 != 0)) {
    if ((local_28 & 6) == 6) {
      return local_34;
    }
    if ((local_30 & uStack_2c & 6) == 6) {
      return local_34;
    }
    if (((uStack_2c & 5) != 4) && (local_28 == 0)) {
      if (param_4 < 0) {
        if ((param_4 != -2) &&
           (uVar1 = (**(code **)(*param_3 + 0x20))(param_3,param_4,local_34,param_2,param_1),
           (uVar1 & 6) == 6)) {
          return local_34;
        }
      }
      else if (param_1 == (int *)(param_4 + local_34)) {
        return local_34;
      }
    }
  }
  return 0;
}
