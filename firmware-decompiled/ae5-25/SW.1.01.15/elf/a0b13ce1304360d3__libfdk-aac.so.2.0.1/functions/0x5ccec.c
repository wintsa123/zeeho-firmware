// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005aff4、FUN_00053f48、FUN_0005b000、FUN_00059960、FUN_0005b01c，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0005ccec
// 地址：0x5ccec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005ccec(undefined4 param_1,byte param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_1c [2];

  local_1c[0] = (undefined4 *)FUN_0005aff4(0);
  puVar3 = local_1c[0];
  if (local_1c[0] != (undefined4 *)0x0) {
    *local_1c[0] = param_1;
    switch(param_1) {
    case 2:
      *(byte *)((int)local_1c[0] + 0x7a) = param_2 & 1;
      FUN_00053f48(local_1c[0] + 0x1a);
      *(undefined1 *)((int)local_1c[0] + 0x7b) = 1;
      local_1c[0][0x583] = 0;
      break;
    default:
      FUN_0005b000(local_1c);
      return (undefined4 *)0x0;
    case 6:
    case 7:
    case 10:
      *(undefined2 *)((int)local_1c[0] + 0x8e) = 0x100;
      break;
    case 0xc:
      FUN_00059960(local_1c[0] + 0x1a);
    case 0:
    case 1:
      if (local_1c[0] == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    puVar3 = local_1c[0];
    uVar2 = FUN_0005b01c(0);
    puVar1 = local_1c[0];
    puVar3[0x19] = uVar2;
    if ((local_1c[0][0x19] == 0) || (1 < param_3)) {
      puVar3 = (undefined4 *)0x0;
      FUN_0005cccc(local_1c);
    }
    else {
      if (param_3 != 0) {
        FUN_00099d3c(local_1c[0] + 0x11,local_1c[0][0x19],0x8000,0);
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1[0x18] = 0;
      }
      local_1c[0][0x588] = 0;
      puVar3 = local_1c[0];
    }
  }
  return puVar3;
}
