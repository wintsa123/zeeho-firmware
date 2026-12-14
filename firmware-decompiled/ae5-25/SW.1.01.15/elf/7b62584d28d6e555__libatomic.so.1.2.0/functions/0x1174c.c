// 功能：实现 __atomic_load：查询、读取或获取所需数据；调用 __atomic_load_1、__atomic_load_2、__atomic_load_4、__atomic_load_8、libat_lock_n，操作全局量 LAB_000117ec、LAB_00011790，按多分支选择处理路径，读写参数对象字段。
// 名称：__atomic_load
// 地址：0x1174c
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void __atomic_load(size_t param_1,void *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_20;

  switch(param_1) {
  case 0:
    goto switchD_0001175a_caseD_0;
  case 1:
    uVar1 = __atomic_load_1(param_2,param_4);
    *(undefined1 *)param_3 = uVar1;
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      uVar2 = __atomic_load_2(param_2,param_4);
      *(undefined2 *)param_3 = uVar2;
      return;
    }
  case 3:
    uVar4 = (uint)param_2 & 3;
    if (param_1 + uVar4 < 5) {
      uVar3 = __atomic_load_4((uint)param_2 & 0xfffffffc,param_4);
      local_20 = CONCAT44(local_20._4_4_,uVar3);
      goto LAB_000117ec;
    }
    break;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar3 = __atomic_load_4(param_2,param_4);
      *(undefined4 *)param_3 = uVar3;
      return;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) != 0) goto LAB_00011790;
    uVar5 = __atomic_load_8(param_2,param_4);
    *param_3 = uVar5;
switchD_0001175a_caseD_0:
    return;
  default:
    goto LAB_00011790;
  }
  uVar4 = (uint)param_2 & 7;
  if (8 < param_1 + uVar4) {
LAB_00011790:
    libat_lock_n(param_2,param_1);
    memcpy(param_3,param_2,param_1);
    libat_unlock_n(param_2,param_1);
    return;
  }
  local_20 = __atomic_load_8((uint)param_2 & 0xfffffff8,param_4);
LAB_000117ec:
  memcpy(param_3,(void *)((int)&local_20 + uVar4),param_1);
  return;
}
