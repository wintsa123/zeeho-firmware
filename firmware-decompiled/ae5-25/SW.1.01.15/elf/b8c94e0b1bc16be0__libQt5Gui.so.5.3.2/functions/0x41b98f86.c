// 功能：实现 dashPattern：处理相关业务逻辑；调用 QPen::dashPattern、FUN_41b99632、FUN_41b9965e、FUN_41b7c9a4，操作全局量 LAB_41b99018、LAB_41b98fe0，按多分支选择处理路径，返回处理结果。
// 名称：dashPattern
// 地址：0x41b98f86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::dashPattern() const */

void QPen::dashPattern(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  iVar2 = *in_r1;
  if (*(uint *)(iVar2 + 0xc) < 2) {
    *in_r0 = &QArrayData::shared_null;
    return;
  }
  iVar3 = iVar2 + 0x18;
  if (*(int *)(*(int *)(iVar2 + 0x18) + 4) != 0) goto switchD_41b98fc6_default;
  local_24 = 0x40000000;
  local_20 = 0x3f800000;
  local_1c[0] = 0x40800000;
  switch(*(uint *)(iVar2 + 0xc)) {
  case 2:
    FUN_41b99632(iVar3,2);
    puVar1 = local_1c;
    break;
  case 3:
    FUN_41b99632(iVar3,2);
    puVar1 = &local_20;
    break;
  case 4:
    FUN_41b99632(iVar3,4);
    FUN_41b9965e(iVar3,local_1c);
    FUN_41b9965e(iVar3,&local_24);
    goto LAB_41b99018;
  case 5:
    FUN_41b99632(iVar3,6);
    FUN_41b9965e(iVar3,local_1c);
    FUN_41b9965e(iVar3,&local_24);
    FUN_41b9965e(iVar3,&local_20);
    FUN_41b9965e(iVar3,&local_24);
LAB_41b99018:
    FUN_41b9965e(iVar3,&local_20);
    goto LAB_41b98fe0;
  default:
    goto switchD_41b98fc6_default;
  }
  FUN_41b9965e(iVar3,puVar1);
LAB_41b98fe0:
  FUN_41b9965e(iVar3,&local_24);
switchD_41b98fc6_default:
  FUN_41b7c9a4();
  return;
}
