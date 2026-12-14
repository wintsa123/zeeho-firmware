// 功能：实现 GOACC_update：设置、写入或发送数据；调用 FUN_0002cf8c、coprocessor_movefromRt、FUN_0002b890、acc_update_self、acc_update_device，使用字符串 ">>>> GOACC_update UNHANDLED kind 0x%.2x"，并访问全局量 LAB_0002c04c，按多分支选择处理路径。
// 名称：GOACC_update
// 地址：0x2bfa0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_update(uint param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined1 param_8)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_24;

  FUN_0002cf8c();
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if (-1 < (int)((*(uint *)(iVar5 + 4) | ~param_1) << 0x1f)) {
    if (param_7 != 0) {
      local_24 = &param_8;
      FUN_0002b890(param_6,param_7,&local_24);
    }
    (**(code **)(iVar5 + 0x84))(param_6);
    if (param_2 != 0) {
      bVar4 = false;
      puVar8 = (undefined4 *)(param_3 + -4);
      iVar7 = 0;
      puVar10 = (undefined2 *)(param_5 + -2);
      do {
        puVar10 = puVar10 + 1;
        bVar1 = (byte)*puVar10;
        if (0x1d < bVar1) {
          if (bVar1 != 0x81) {
            if (bVar1 != 0x82) goto switchD_0002bffe_caseD_3;
LAB_0002c04c:
            acc_update_self(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
            goto LAB_0002c054;
          }
LAB_0002c06c:
          acc_update_device(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          bVar4 = true;
          goto LAB_0002c022;
        }
        switch(bVar1) {
        case 1:
          iVar2 = acc_is_present(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          if (iVar2 != 0) goto LAB_0002c06c;
          goto LAB_0002c054;
        case 2:
          iVar2 = acc_is_present(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          if (iVar2 != 0) goto LAB_0002c04c;
LAB_0002c054:
          bVar4 = false;
          break;
        default:
switchD_0002bffe_caseD_3:
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_update UNHANDLED kind 0x%.2x",bVar1);
        case 4:
        case 5:
          break;
        case 0x1d:
          if (!bVar4) goto LAB_0002c054;
          uVar3 = acc_deviceptr(*puVar8);
          puVar6 = (undefined4 *)puVar8[1];
          uVar9 = *puVar6;
          *puVar6 = uVar3;
          acc_update_device(puVar6,4);
          bVar4 = false;
          *(undefined4 *)puVar8[1] = uVar9;
        }
LAB_0002c022:
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + 1;
      } while (param_2 != iVar7);
    }
    (**(code **)(iVar5 + 0x84))(0xfffffffe);
  }
  return;
}
