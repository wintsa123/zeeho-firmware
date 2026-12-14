// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_41ceccc4、LAB_41cecca8，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41cecc3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::get(std::streambuf&, char) */

istream * __thiscall std::istream::get(istream *this,streambuf *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  sentry local_1c [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_1c,this,true);
  if (local_1c[0] == (sentry)0x0) {
LAB_41ceccc4:
    if (*(int *)(this + 4) != 0) {
      return this;
    }
    uVar5 = 4;
  }
  else {
    piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pbVar4 = (byte *)piVar6[2];
    if (pbVar4 < (byte *)piVar6[3]) goto LAB_41cecca8;
    while( true ) {
      uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
      uVar5 = uVar1 & 0xff;
      if (uVar1 == 0xffffffff) break;
      while( true ) {
        if ((int)param_2 == uVar1) goto LAB_41ceccc4;
        if (*(undefined1 **)(param_1 + 0x14) < *(undefined1 **)(param_1 + 0x18)) {
          **(undefined1 **)(param_1 + 0x14) = (char)uVar5;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        else {
          iVar2 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
          if (iVar2 == -1) goto LAB_41ceccc4;
        }
        pbVar4 = (byte *)piVar6[2];
        pbVar3 = (byte *)piVar6[3];
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (pbVar4 < pbVar3) {
          pbVar4 = pbVar4 + 1;
          piVar6[2] = (int)pbVar4;
        }
        else {
          iVar2 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar2 == -1) goto LAB_41cecc7c;
          pbVar4 = (byte *)piVar6[2];
          pbVar3 = (byte *)piVar6[3];
        }
        if (pbVar3 <= pbVar4) break;
LAB_41cecca8:
        uVar1 = (uint)*pbVar4;
        uVar5 = uVar1;
      }
    }
LAB_41cecc7c:
    if (*(int *)(this + 4) == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 2;
    }
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
  return this;
}
