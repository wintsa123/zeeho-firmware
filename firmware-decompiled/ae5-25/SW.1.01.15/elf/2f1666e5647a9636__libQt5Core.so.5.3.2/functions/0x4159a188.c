// 功能：实现 translate：转换、编码或序列化数据；调用 QCoreApplication::translate、FUN_414d7bdc、strlen、QString::fromUtf8_helper、QString::indexOf，使用字符串 "%1"，并访问全局量 LAB_4159a240，根据条件分支处理。
// 名称：translate
// 地址：0x4159a188
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::translate(char const*, char const*, char const*, int) */

QCoreApplication * __thiscall
QCoreApplication::translate
          (QCoreApplication *this,char *param_1,char *param_2,char *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *local_30;
  undefined1 *local_2c [2];

  *(undefined1 **)this = QArrayData::shared_null;
  if (param_2 == (char *)0x0) {
    return this;
  }
  if (self != 0) {
    iVar2 = *(int *)(*(int *)(self + 4) + 0x4c);
    if (*(int *)(iVar2 + 0xc) != *(int *)(iVar2 + 8)) {
      puVar3 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
      do {
        iVar2 = *(int *)(*(int *)(self + 4) + 0x4c);
        if (puVar3 == (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4)) goto LAB_4159a240;
        (**(code **)(*(int *)*puVar3 + 0x30))
                  (&local_30,(int *)*puVar3,param_1,param_2,param_3,param_4);
        puVar1 = *(undefined1 **)this;
        *(undefined1 **)this = local_30;
        local_30 = puVar1;
        FUN_414d7bdc(&local_30);
        puVar3 = puVar3 + 1;
      } while (*(undefined1 **)this == QArrayData::shared_null);
      goto LAB_4159a210;
    }
  }
LAB_4159a240:
  if (*(undefined1 **)this == QArrayData::shared_null) {
    strlen(param_2);
    QString::fromUtf8_helper((char *)local_2c,(int)param_2);
    puVar1 = *(undefined1 **)this;
    *(undefined1 **)this = local_2c[0];
    local_2c[0] = puVar1;
    FUN_414d7bdc(local_2c);
  }
LAB_4159a210:
  if (-1 < param_4) {
    iVar4 = 0;
    iVar2 = 0;
    while (iVar2 = QString::indexOf((QString *)this,0x25,iVar2 + iVar4,1), iVar2 != -1) {
      local_30 = QArrayData::shared_null;
      if (*(short *)(*(int *)this + (iVar2 + 1) * 2 + *(int *)(*(int *)this + 0xc)) == 0x4c) {
        FUN_414dabfa(local_2c,&DAT_41688ce3,3);
        puVar1 = local_30;
        iVar4 = 2;
        local_30 = local_2c[0];
        local_2c[0] = puVar1;
        FUN_414d7bdc(local_2c);
      }
      else {
        FUN_414dabfa(local_2c,"%1",2);
        puVar1 = local_30;
        iVar4 = 1;
        local_30 = local_2c[0];
        local_2c[0] = puVar1;
        FUN_414d7bdc(local_2c);
      }
      if (*(short *)(*(int *)this + (iVar2 + iVar4) * 2 + *(int *)(*(int *)this + 0xc)) == 0x6e) {
        QString::arg(local_2c,(QString *)&local_30,param_4,param_4 >> 0x1f,0,10,0x20);
        puVar1 = local_30;
        local_30 = local_2c[0];
        local_2c[0] = puVar1;
        FUN_414d7bdc(local_2c);
        QString::replace((QString *)this,iVar2,iVar4 + 1,(QString *)&local_30);
        iVar4 = *(int *)(local_30 + 4);
      }
      FUN_414d7bdc((QString *)&local_30);
    }
  }
  return this;
}
