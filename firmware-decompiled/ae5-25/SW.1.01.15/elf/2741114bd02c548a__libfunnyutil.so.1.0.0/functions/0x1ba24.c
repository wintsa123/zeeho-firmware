// 功能：实现 qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::normalizedType、FUN_0001999e、qt_metatype_id、QMetaType::registerNormalizedTypedef、QMetaType::registerNormalizedType，操作全局量 LAB_0001baa2，根据条件分支处理，返回处理结果。
// 名称：qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>
// 地址：0x1ba24
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001ba52 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>(char const*,
   QFunnyPlayerSession::VideoAttribute*,
   QtPrivate::MetaTypeDefinedHelper<QFunnyPlayerSession::VideoAttribute,
   QMetaTypeId2<QFunnyPlayerSession::VideoAttribute>::Defined&&(!QMetaTypeId2<QFunnyPlayerSession::VideoAttribute>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>
              (undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0001999e(uVar1,QMetaTypeId<QFunnyPlayerSession::VideoAttribute>::qt_metatype_id()::
                       metatype_id);
    uVar3 = CONCAT44(extraout_r1,
                     QMetaTypeId<QFunnyPlayerSession::VideoAttribute>::qt_metatype_id()::metatype_id
                    );
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>(uVar1,0xffffffff,1);
      uVar3 = FUN_0001999e(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<QFunnyPlayerSession::VideoAttribute>::qt_metatype_id()::metatype_id =
         (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0001baa2;
    }
  }
  uVar1 = 0x103;
  if (param_3 == 0) {
    uVar1 = 3;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,true>::Delete,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,true>::Create,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,true>::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,true>::Construct,
                     0x20,uVar1,0);
LAB_0001baa2:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
